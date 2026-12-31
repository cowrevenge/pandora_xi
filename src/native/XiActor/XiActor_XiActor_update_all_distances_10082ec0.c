/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_update_all_distances_10082ec0.h"

uint32_t XiActor_XiActor_update_all_distances(uint32_t in_eax, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((XI_GLOBAL(uint32_t, 0x1047d578u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x1047d578u));
        eax = in_eax;
        edx = in_edx;
L_10082ece: ;
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (178)) == 0u)
        {
            d1 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (140));
            if ((xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
            {
                eax = xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
                t5 = xi_ld8(XI_PTR(unsigned char *, esi) + (178));
                xi_st8(XI_PTR(unsigned char *, esi) + (176), (uint8_t)(1u));
                xi_st8(XI_PTR(unsigned char *, esi) + (178), (uint8_t)((uint8_t)(t5 | 1u)));
                eax = ((eax | t5) & 0xffffff00u) | (uint8_t)(t5 | 1u);
            }
            else
            {
                *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                *out_edx = edx;
                t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (764))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                t4 = (*out_edx);
                eax = t3;
                edx = t4;
            }
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (84)) != 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
            goto L_10082ece;
        }
    }
    *out_edx = edx;
    return eax;
}
