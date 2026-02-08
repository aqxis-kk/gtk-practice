# Copyright (c) 2025, Kawajiri Koki
#
# This file is dual-licensed under the MIT License and the GNU General Public
# License v3.0 (GPL-3.0).  You may choose to use, modify, and distribute this
# code under either of these licenses.
#
# See the LICENSE-MIT file for the MIT License terms.
# See the LICENSE-GPL file for the GPL-3.0 License terms.

import gi
gi.require_version("Gtk", "4.0")
from gi.repository import Gtk

APPLICATION_ID = "com.github.kawajiri.one-simple-window"

# For python programs, we noramlly define our own classes that inherit GTK
# classes.  Though the same thing can be done in C, it is far less common
# because the language doesn't natively support object-oriented programming.


class MyWindow(Gtk.ApplicationWindow):
    def __init__(self, app):
        super().__init__(application=app)
        self.set_title("Hello World!")
        self.set_default_size(200, 200)


class MyApp(Gtk.Application):
    def __init__(self):
        super().__init__(application_id=APPLICATION_ID)

    def do_activate(self):
        window = MyWindow(self)
        window.set_visible(True)


if __name__ == "__main__":
    app = MyApp()
    app.run()
