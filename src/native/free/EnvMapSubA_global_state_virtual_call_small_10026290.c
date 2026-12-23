/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10026290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EnvMapSubA_global_state_virtual_call_small_10026290.h"

void EnvMapSubA_global_state_virtual_call_small(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - 2u;
        goto L_100262a0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - 2u;
    if (eax != 3u)
    {
        eax = eax - 3u;
        edx = in_edx;
        goto L_100262ba;
    }
    eax = eax - 3u;
L_100262a0: ;
    if ((XI_GLOBAL(uint32_t, 0x10456e90u)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456e90u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10456e90u) = (uint32_t)(0u);
;
        eax = t2;
        edx = t3;
    }
L_100262ba: ;
    *out_edx = edx;
    return;
}
