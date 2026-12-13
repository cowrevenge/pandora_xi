/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a8d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiControlActor_IsMovingTechnic_100a8d60.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

uint32_t CXiControlActor_IsMovingTechnic(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (104)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100a8d99;
    }
    edx = in_edx;
    esi = xi_ld32(self + (104));
L_100a8d69: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))))(esi);
    t3 = machine_edx;
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_100a8d92;
    }
    edx = t3;
    edi = t2;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = CYyObject_IsKindOf(XI_CAST(unsigned char *, edi), 0x1032b7f8u, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t5 = machine_edx;
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100a8d92;
    }
    eax = t4;
    edx = t5;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (172)) == 0x100a8db0u) goto L_100a8d9e;
L_100a8d92: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (44)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
        goto L_100a8d69;
    }
L_100a8d99: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a8d9e: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
