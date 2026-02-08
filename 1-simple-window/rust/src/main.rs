// Copyright (c) 2025, Kawajiri Koki
//
// This file is dual-licensed under the MIT License and the GNU General Public
// License v3.0 (GPL-3.0).  You may choose to use, modify, and distribute this
// code under either of these licenses.
//
// See the LICENSE-MIT file for the MIT License terms.
// See the LICENSE-GPL file for the GPL-3.0 License terms.

extern crate gtk;
use gtk::prelude::*;
use gtk::{Application, ApplicationWindow};

// Rust programs in this repositry works very similarly to C programs.  If you
// encounter any difficulty understanding the codes, please refer to the
// comments in the C version of them.

const APPLICATION_ID: &str = "com.github.kawajiri.one-simple-window";

fn on_application_activate(app: &Application) {
  let window: ApplicationWindow = ApplicationWindow::new(app);

  window.set_title(Some("Hello World!"));
  window.set_default_size(200, 200);

  window.set_visible(true);
}

fn main() {
  let app: Application =
    Application::new(Some(APPLICATION_ID), Default::default());
  app.connect_activate(on_application_activate);
  app.run();
}
