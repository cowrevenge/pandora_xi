/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101674c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_do_rand_101674c0.h"
#include "fn_103149e0_103149e0.h"

void KO_do_rand(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((int32_t)xi_ld32(self + (4)) <= 0) goto L_101674e0;
    ecx = xi_ld32(self + (4));
    eax = 0u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
L_101674d1: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == arg2) goto L_101674ee;
    if ((int32_t)(eax + 1u) < (int32_t)ecx)
    {
        eax = eax + 1u;
        esi = esi + 0x8cu;
        goto L_101674d1;
    }
L_101674e0: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
L_101674ee: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (136)) == 0u) goto L_101674e0;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = fn_103149e0(XI_CAST(unsigned char *, ecx), arg2, (pnx_esp - 0x4u), &pnx_callee_edx);
    t2 = xi_divs(t1, xi_ld32(XI_PTR(unsigned char *, esi) + (136)));
    t3 = xi_mods(t1, xi_ld32(XI_PTR(unsigned char *, esi) + (136)));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi + t3 * 4u + 8u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
    return;
}
