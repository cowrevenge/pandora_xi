/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ab080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_CreateEmptyObject_101ab080.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_ReturnThis_101ab810.h"

void TextInputFiles_CreateEmptyObject(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = Allocator_Generic(1u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_101ab09b;
    }
    eax = t1;
    edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (TextInputFiles_ReturnThis(eax, &pnx_callee_eax), pnx_callee_eax);
    XI_GLOBAL(uint32_t, 0x106627ecu) = (uint32_t)(t3);
;
    return;
L_101ab09b: ;
    XI_GLOBAL(uint32_t, 0x106627ecu) = (uint32_t)(0u);
;
    return;
}
