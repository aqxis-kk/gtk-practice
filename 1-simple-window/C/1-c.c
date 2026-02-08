/* Copyright (c) 2025, Kawajiri Koki
 *
 * This file is dual-licensed under the MIT License and the GNU General Public
 * License v3.0 (GPL-3.0).  You may choose to use, modify, and distribute this
 * code under either of these licenses.
 *
 * See the LICENSE-MIT file for the MIT License terms.
 * See the LICENSE-GPL file for the GPL-3.0 License terms.
 */

#include <gtk/gtk.h>

const char *APPLICATION_ID = "com.github.kawajiri.one-simple-window";

/**
 * @brief Create a new window titled "Hello World".
 */
void
on_application_activate (GtkApplication *app, gpointer G_GNUC_UNUSED user_data)
{
  // ApplicationWindow registers itself to the application.  The application
  // will remiain alive until all windows are closed.
  GtkWidget *window = gtk_application_window_new (app);

  gtk_window_set_title (GTK_WINDOW (window), "Hello World!");
  gtk_window_set_default_size (GTK_WINDOW (window), 200, 200);

  // This shows the window; it is initially hidden.
  gtk_widget_set_visible (window, TRUE);

  // Note: GtkWindow inherits from GInitiallyUnonwned.  The variable `window`
  // hasn't had a reference added to it, and is already owned by the
  // application.  We threfore do not need to unref() it here.
}

int
main (void)
{
  // Creare a new application instance. "org.gtk.example" is the ID of the
  // application that identifies the application.  Only a single instance of
  // an application with the same ID can be run at a time.
  GtkApplication *app
      = gtk_application_new (APPLICATION_ID, G_APPLICATION_DEFAULT_FLAGS);

  // Add a signal handler to the application.  The handler will be called when
  // g_application_run() is invoked. More precisely, the handler is invoked
  // when "acvivate" signal is emitted on app, which happens when run()
  // function is called.
  g_signal_connect (app, "activate", G_CALLBACK (on_application_activate),
                    NULL);

  // The main loop is started here; the application terminates (i.e. run()
  // function returns) when the window is closed.
  int status = g_application_run (G_APPLICATION (app), 0, NULL);

  // This releases the reference.  When all references to an instance are
  // released, the memory space allocated for that instance is freed.
  g_object_unref (app);

  return status;
}
