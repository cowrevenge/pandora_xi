/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ab080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_CreateEmptyObject_101ab080.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_ReturnThis_101ab810.h"

void TextInputFiles_CreateEmptyObject(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = Allocator_Generic(1u, in_eax, in_edx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        goto L_101ab09b;
    }
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (TextInputFiles_ReturnThis(eax, &pnx_callee_eax), 0u);
    XI_GLOBAL(uint32_t, 0x106627ecu) = (uint32_t)(t3);
;
    return;
L_101ab09b: ;
    XI_GLOBAL(uint32_t, 0x106627ecu) = (uint32_t)(0u);
;
    return;
}
