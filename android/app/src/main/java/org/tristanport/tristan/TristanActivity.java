package org.tristanport.tristan;

import org.libsdl.app.SDLActivity;

/* SDL2 runs the native port (libmain.so: src/host.c main()) in its own thread. */
public class TristanActivity extends SDLActivity {
    @Override
    protected String[] getLibraries() {
        return new String[] { "SDL2", "main" };
    }
}
