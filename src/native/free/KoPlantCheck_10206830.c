/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KoPlantCheck_10206830.h"
#include "fn_103149e0_103149e0.h"
#include "gcMyroomPlantCheckSet_100f0e10.h"
#include "system_message_decode_and_put_100a1860.h"

void KoPlantCheck(uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u)) + 0xcu))));
    t2 = (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u)) + 0xcu)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u)) + 0xcu)) + 2u));
    *out_eax = t2;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))));
    t3 = (XI_GLOBAL(uint32_t, 0x10664420u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))));
    t5 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t4 + 0x54u)), 0x12u, 0u, t3, 0u, 2u, t2, t1);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    gcMyroomPlantCheckSet(t5, 0u, 0u, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664420u));
    t10 = (XI_GLOBAL(uint32_t, 0x10664420u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u)) + 0xcu));
    t12 = fn_103149e0(XI_CAST(unsigned char *, t8), t9, (pnx_sp0_src - 0x8u), out_edx);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((int32_t)(t12 & 0x80000001u) >= 0)
    {
        eax = t12 & 0x80000001u;
        ecx = t13;
        edx = t14;
        esi = t11 + 0x10u;
    }
    else
    {
        eax = t12 & 0x80000001u;
        ecx = t13;
        edx = t14;
        esi = t11 + 0x10u;
        eax = (eax - 1u | 0xfffffffeu) + 1u;
    }
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, esi + 1u)) >= 0) goto L_10206882;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 1u));
    { pnx_callee_eax = (*out_eax); system_message_decode_and_put(0u, 0x8bu, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return;
L_10206882: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi)) > 0xbu) goto L_102068f0;
    ecx = xi_ld8(XI_PTR(unsigned char *, esi));
    switch (ecx)
    {
    case 0: goto L_10206892;
    case 1: goto L_1020689e;
    case 2: case 3: case 5: case 6: case 8: goto L_102068ac;
    case 4: case 7: goto L_102068ba;
    case 9: goto L_102068c8;
    case 10: goto L_102068d6;
    case 11: goto L_102068e4;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_10206892: ;
    { pnx_callee_eax = (*out_eax); system_message_decode_and_put(0u, 0x3eu, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return;
L_1020689e: ;
    { pnx_callee_eax = (*out_eax); system_message_decode_and_put(0u, eax + 0x3fu, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return;
L_102068ac: ;
    { pnx_callee_eax = (*out_eax); system_message_decode_and_put(0u, eax + 0x41u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return;
L_102068ba: ;
    { pnx_callee_eax = (*out_eax); system_message_decode_and_put(0u, eax + 0x43u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return;
L_102068c8: ;
    { pnx_callee_eax = (*out_eax); system_message_decode_and_put(0u, eax + 0x45u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return;
L_102068d6: ;
    { pnx_callee_eax = (*out_eax); system_message_decode_and_put(0u, eax + 0x47u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return;
L_102068e4: ;
    { pnx_callee_eax = (*out_eax); system_message_decode_and_put(0u, eax + 0x49u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
L_102068f0: ;
    return;
}
