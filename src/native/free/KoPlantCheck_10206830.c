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
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    t1 = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (12))) + (0));
    t2 = (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (12)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (12))) + (2));
    *out_eax = t2;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10664420u)) + (0));
    t3 = (XI_GLOBAL(uint32_t, 0x10664420u));
    t4 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10664420u)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (84))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, 0x100f0e10u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t5));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664420u));
    t10 = (XI_GLOBAL(uint32_t, 0x10664420u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (12));
    pnx_esp = pnx_sp0_src - 0xcu;
    t12 = fn_103149e0(XI_CAST(unsigned char *, t8), t9, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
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
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (1)) >= 0) goto L_10206882;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    pnx_esp = pnx_sp0_src - 0x4u;
    (system_message_decode_and_put(0u, 0x8bu, in_df, in_ebp, in_ebx, in_edi, esi, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_10206882: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) > 0xbu) goto L_102068f0;
    ecx = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    t15 = xi_ld32(XI_PTR(unsigned char *, 0x102068f4u + ecx * 4u));
    switch (t15 - XI_RD)
    {
    case 0x10206892u: goto L_10206892;
    case 0x1020689eu: goto L_1020689e;
    case 0x102068acu: goto L_102068ac;
    case 0x102068bau: goto L_102068ba;
    case 0x102068c8u: goto L_102068c8;
    case 0x102068d6u: goto L_102068d6;
    case 0x102068e4u: goto L_102068e4;
    default: XI_TRAP(0x1020688bu, "switch");
    }
    return;
L_10206892: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (system_message_decode_and_put(0u, 0x3eu, in_df, in_ebp, in_ebx, in_edi, esi, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_1020689e: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (system_message_decode_and_put(0u, eax + 0x3fu, in_df, in_ebp, in_ebx, in_edi, esi, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_102068ac: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (system_message_decode_and_put(0u, eax + 0x41u, in_df, in_ebp, in_ebx, in_edi, esi, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_102068ba: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (system_message_decode_and_put(0u, eax + 0x43u, in_df, in_ebp, in_ebx, in_edi, esi, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_102068c8: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (system_message_decode_and_put(0u, eax + 0x45u, in_df, in_ebp, in_ebx, in_edi, esi, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_102068d6: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (system_message_decode_and_put(0u, eax + 0x47u, in_df, in_ebp, in_ebx, in_edi, esi, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_102068e4: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (system_message_decode_and_put(0u, eax + 0x49u, in_df, in_ebp, in_ebx, in_edi, esi, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
L_102068f0: ;
    return;
}
