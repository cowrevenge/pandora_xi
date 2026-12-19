/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dc670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvProc_P7GC_ZONE_inner_step_100dc670.h"

uint32_t RecvProc_P7GC_ZONE_inner_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x100dc69cu: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_100dc69c;
    case 0x100dc6a5u: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_100dc6a5;
    case 0x100dc6abu: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_100dc6ab;
    case 0x100dc6afu: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_100dc6af;
    default: break;
    }
E_100dc670:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x104ae89cu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x550u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x104ae34cu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x10u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_ecx = arg1;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-4)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032944cu))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t1), 0x104ae34cu, 0x550u, 0u, 0x104ae89cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));   /* ws2_32.dll!recvfrom */
    t3 = in_ecx;
    t4 = in_edx;
    eax = t2;
    ecx = t3;
    edx = t4;
E_100dc69c:
    XI_GLOBAL(uint32_t, 0x104ae348u) = (uint32_t)(eax);
;
    if ((int32_t)eax > 0) goto L_100dc6af;
E_100dc6a5:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329450u)), 0x10u, 0u, 0u, 0u, 0u);   /* ws2_32.dll!WSAGetLastError */
E_100dc6ab:
    return 0u;
L_100dc6af: ;
E_100dc6af:
    return 0x104ae348u;
    return eax;
}
