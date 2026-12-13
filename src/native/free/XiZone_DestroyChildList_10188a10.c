/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10188a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_DestroyChildList_10188a10.h"
#include "XiZone_DestroyChildList_10188a10.h"

void XiZone_DestroyChildList(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (XiZone_DestroyChildList(XI_CAST(unsigned char *, ecx), in_eax, 0u, ecx, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx), 0u);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    if (xi_ld32(self + (16)) != 0u)
    {
        esi = xi_ld32(self + (16));
L_10188a28: ;
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t4 = ((uint32_t (*)(void))(uintptr_t)0x1018abf0u)();
        t5 = in_ecx;
        t6 = machine_edx;
        *out_edx = t6;
        t7 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1002c8b0u)(esi);
        t8 = machine_edx;
        if (t3 != 0u)
        {
            eax = t7;
            edx = t8;
            esi = t3;
            goto L_10188a28;
        }
        eax = t7;
    }
    xi_st32(self + (16), (uint32_t)(0u));
    *out_ebx = in_ebx;
    return;
}
