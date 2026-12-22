#include <stdio.h>
#include "hocdec.h"
extern int nrnmpi_myid;
extern int nrn_nobanner_;

extern "C" void _Grc_sine_reg(void);
extern "C" void _leak_reg(void);
extern "C" void _potassium_reg(void);
extern "C" void _sodium_reg(void);

extern "C" void modl_reg() {
  if (!nrn_nobanner_) if (nrnmpi_myid < 1) {
    fprintf(stderr, "Additional mechanisms from files\n");
    fprintf(stderr, " \"nrnMod/Grc_sine.mod\"");
    fprintf(stderr, " \"nrnMod/leak.mod\"");
    fprintf(stderr, " \"nrnMod/potassium.mod\"");
    fprintf(stderr, " \"nrnMod/sodium.mod\"");
    fprintf(stderr, "\n");
  }
  _Grc_sine_reg();
  _leak_reg();
  _potassium_reg();
  _sodium_reg();
}
