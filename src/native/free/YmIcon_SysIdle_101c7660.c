/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmIcon_SysIdle_101c7660.h"
#include "YmIcon_DisableDraw_101c75e0.h"

uint32_t YmIcon_SysIdle(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)(xi_ld32(self + (8)) * xi_ld32(self + (4))) <= 0)
    {
        edx = in_edx;
    }
    else
    {
        ebp = xi_ld32(self + (8)) * xi_ld32(self + (4));
        ebx = 1u;
        esi = 0u;
        loc_8 = 0u;
L_101c7687: ;
        if ((int32_t)ebx >= (int32_t)ebp)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(self + (12))));
            edi = xi_ld32(self + (12));
            eax = 0u;
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(self + (12))));
            edi = xi_ld32(self + (12));
            eax = xi_ld32(XI_PTR(unsigned char *, edi + esi * 4u + 4u));
            ebx = ebx + 1u;
            esi = esi + 1u;
        }
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
        t1 = (YmIcon_DisableDraw(edx, eax, &pnx_callee_eax), 0u);
        t2 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, edi + loc_8), (uint32_t)(t1));
        if ((int32_t)(esi + 1u) < (int32_t)ebp)
        {
            ebx = ebx + 1u;
            esi = esi + 1u;
            loc_8 = loc_8 + 4u;
            goto L_101c7683;
        }
        edx = t2;
    }
    *out_edx = edx;
    return 0u;
L_101c7683: ;
    goto L_101c7687;
    return eax;
}
