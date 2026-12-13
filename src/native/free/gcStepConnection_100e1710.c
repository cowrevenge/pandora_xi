/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e1710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcStepConnection_100e1710.h"
#include "ntCacheCallServer_100d8b20.h"

uint32_t gcStepConnection(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg3 == 0u)
    {
        eax = arg3;
        edx = in_edx;
        goto L_100e173a;
    }
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (8)));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = ntCacheCallServer(0u, t3, t2, t1, in_eax, t1, in_edi, t2, in_esi, in_edi, t2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t5 = machine_edx;
    if (t4 != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100e173a;
    }
    edx = t5;
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) + 1u)));
    *out_edx = edx;
    return (arg1 & 0xffffff00u) | 1u;
L_100e173a: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
