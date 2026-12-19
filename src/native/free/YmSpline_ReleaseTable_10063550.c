/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSpline_ReleaseTable_10063550.h"

void YmSpline_ReleaseTable(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    ebx = 3u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
L_1006355d: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall(0x10028700u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t1 = in_ecx;
        t2 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
        ecx = t1;
        edx = t2;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        goto L_1006355d;
    }
    if (xi_ld32(self + (32)) != 0u)
    {
        eax = xi_ld32(self + (32));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall(0x10028700u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t3 = in_ecx;
        t4 = machine_edx;
        xi_st32(self + (32), (uint32_t)(0u));
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(self + (24)) == 0u)
    {
        eax = xi_ld32(self + (24));
    }
    else
    {
        eax = xi_ld32(self + (24));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t5 = pnx_gcall(0x10028700u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t6 = machine_edx;
        xi_st32(self + (24), (uint32_t)(0u));
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return;
}
