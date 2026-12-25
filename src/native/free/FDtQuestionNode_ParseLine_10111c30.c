/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10111c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtQuestionNode_ParseLine_10111c30.h"
#include "FDtHist_wraps_LinkedText_shared_step_101115b0.h"
#include "FDtNode_ParseLine_101110d0.h"
#include "FDtNode_addSlot_101114d0.h"
#include "FDtNode_parse_slot_line_10111450.h"
#include "GNString_GetAt_10109570.h"
#include "GNString__shareData_10109260.h"
#include "fn_103128b2_103128b2.h"
#include "fn_10315210_10315210.h"

uint32_t FDtQuestionNode_ParseLine(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    if ((uint16_t)arg3 < 5u)
    {
        edx = in_edx;
        goto L_10111d0b;
    }
    *out_ebx = arg2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bf8cu, 0u);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        goto L_10111d0b;
    }
    if ((int32_t)(uint16_t)arg3 >= (int32_t)((uint8_t)arg1 + 5u))
    {
        ecx = arg2 + (uint8_t)arg1 * 8u + 0x20u;
    }
    else
    {
        ecx = arg2 + 0x20u;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (12)) == 0u)
    {
        edx = (uint16_t)arg3;
        goto L_10111c8d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_10111c8d;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    eax = edx;
L_10111c92: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t3 = (fn_103128b2(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x14u;
    t5 = (uint32_t)(uintptr_t)(FDtNode_addSlot((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, ecx, eax, edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u) goto L_10111dfc;
    ecx = t6;
    edx = t7;
    ebp = t5;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) == 0u) goto L_10111cc0;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_10111cc0;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    eax = ecx;
L_10111cc5: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t8 = fn_10315210(ecx, XI_CAST(unsigned char *, eax), 0x3au, in_edi, eax, 0u, esi, 0u, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        edx = t9;
    }
    else
    {
        eax = t8;
        edx = t9;
        esi = eax;
        edi = 0x1036bfd4u;
        ecx = 6u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
        if (!zf)
        {
            xi_st8(XI_PTR(unsigned char *, ebp) + (8), (uint8_t)(1u));
        }
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    GNString__shareData(XI_CAST(unsigned char *, ebp + 0x14u), arg2 + 0x10u, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    GNString__shareData(XI_CAST(unsigned char *, ebp + 0x1cu), arg2 + 0x18u, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t11;
    return 0u;
L_10111c8d: ;
    eax = 0x103d3c84u;
    goto L_10111c92;
L_10111cc0: ;
    eax = 0x103d3c84u;
    goto L_10111cc5;
L_10111d0b: ;
    if ((uint16_t)arg3 < 4u) goto L_10111da0;
    if ((int32_t)(uint16_t)arg3 >= (int32_t)((uint8_t)arg1 + 4u))
    {
        eax = arg2 + (uint8_t)arg1 * 8u + 0x18u;
    }
    else
    {
        eax = arg2 + 0x18u;
    }
    *out_edx = (uint16_t)arg3;
    pnx_esp = pnx_sp0_src - 0x10u;
    t12 = (uint32_t)(uintptr_t)(FDtNode_parse_slot_line((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, eax, edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0u)
    {
        edx = t14;
        goto L_10111da0;
    }
    ecx = t13;
    edx = t14;
    ebp = t12;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (12)) == 0u) goto L_10111d55;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_10111d55;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    eax = ecx;
L_10111d5a: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t15 = fn_10315210(ecx, XI_CAST(unsigned char *, eax), 0x3au, in_edi, eax, 0u, esi, 0u, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_edx);
    if (t15 == 0u)
    {
        edx = t16;
    }
    else
    {
        eax = t15;
        edx = t16;
        esi = eax;
        edi = 0x1036bfd4u;
        ecx = 6u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
        if (!zf)
        {
            xi_st8(XI_PTR(unsigned char *, ebp) + (8), (uint8_t)(1u));
        }
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    GNString__shareData(XI_CAST(unsigned char *, ebp + 0x14u), arg2 + 8u, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    *out_edx = t17;
    GNString__shareData(XI_CAST(unsigned char *, ebp + 0x1cu), arg2 + 0x10u, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t18;
    return 0u;
L_10111d55: ;
    eax = 0x103d3c84u;
    goto L_10111d5a;
L_10111da0: ;
    if ((uint16_t)arg3 < 5u) goto L_10111dfc;
    *out_ebx = arg2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t19 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bf9cu, 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (t19 != 0u) goto L_10111dfc;
    ecx = t20;
    edx = t21;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (12)) == 0u) goto L_10111dc8;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_10111dc8;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    eax = ecx;
L_10111dcd: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t22 = (fn_103128b2(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t23 = (*out_edx);
    t24 = (uint32_t)(uintptr_t)((FDtHist_wraps_LinkedText_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t22, &pnx_callee_eax), 0u));
    if (t24 == 0u) goto L_10111dfc;
    eax = t24;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t25 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = pnx_sp0_src - 0x10u;
    t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (4))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4));
    t27 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t27;
    return t26;
L_10111dc8: ;
    eax = 0x103d3c84u;
    goto L_10111dcd;
L_10111dfc: ;
    *out_ebx = arg2;
    *out_edx = arg4;
    pnx_esp = pnx_sp0_src - 0x10u;
    t28 = (uint32_t)(uintptr_t)(FDtNode_ParseLine((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg1), arg2, arg3, arg4, cf, ebp, 0u, edi, edx, esi, ebp, 0u, edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t29 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t29;
    return t28;
    return eax;
}
