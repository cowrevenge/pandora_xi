/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022d510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ComputeEntryMode_1022d510.h"
#include "YkCommon_ActorPairTest1FF_101cc220.h"

void MenuPanels_ComputeEntryMode(uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t9;
    t1 = xi_ld8(XI_PTR(unsigned char *, 0x1033c4a4u + (uint8_t)((xi_ld8(XI_PTR(unsigned char *, arg1) + (28)) == 1u) + (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (16)) * 2u))));
    if (t1 > 7u)
    {
        esi = 0u;
        goto L_1022d5dc;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (28));
    ecx = t1;
    edx = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1022d5e4u + ecx * 4u));
    switch (t2 - XI_RD)
    {
    case 0x1022d547u: goto L_1022d547;
    case 0x1022d552u: goto L_1022d552;
    case 0x1022d55du: goto L_1022d55d;
    case 0x1022d568u: goto L_1022d568;
    case 0x1022d573u: goto L_1022d573;
    case 0x1022d5a5u: goto L_1022d5a5;
    case 0x1022d5c5u: goto L_1022d5c5;
    case 0x1022d5d7u: goto L_1022d5d7;
    default: XI_TRAP(0x1022d540u, "switch");
    }
    return;
L_1022d547: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(1u));
    return;
L_1022d552: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(2u));
    return;
L_1022d55d: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(3u));
    return;
L_1022d568: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(9u));
    return;
L_1022d573: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) == 0u)
    {
        esi = 0u;
        goto L_1022d5dc;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = pnx_gcall_at(pnx_esp, 0x10086fd0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint16_t)t4 == 0u)
    {
        esi = 0u;
        goto L_1022d5dc;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u)) == 0u)
    {
        esi = 0u;
        goto L_1022d5dc;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = YkCommon_ActorPairTest1FF(eax, eax, (pnx_sp0_src - 0x10u));
    t8 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        edx = t8;
        goto L_1022d5b0;
    }
L_1022d5a5: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(7u));
    return;
L_1022d5b0: ;
    t9 = (xi_ld8(XI_PTR(unsigned char *, arg1) + (28)) != 0u) + 2u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t9));
    return;
L_1022d5c5: ;
    t3 = ((uint8_t)eax != 0u) + 5u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t3));
    return;
L_1022d5d7: ;
    esi = 8u;
L_1022d5dc: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(esi));
    return;
}
