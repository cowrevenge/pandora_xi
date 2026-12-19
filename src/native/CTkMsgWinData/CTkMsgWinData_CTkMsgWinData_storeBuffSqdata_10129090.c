/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_CTkMsgWinData_storeBuffSqdata_10129090.h"
#include "CTkDrawMessageWindow_AddLine_10162560.h"
#include "CTkMsgWinData_MallocLine_10128680.h"
#include "CTkMsgWinData_copy_line_with_wrap_1012a4f0.h"
#include "CTkMsgWinData_fn_10127280_10127280.h"
#include "CTkMsgWinData_fn_101284f0_101284f0.h"
#include "CTkMsgWinData_get_line_count_1012a4e0.h"
#include "NetCellFont_ClearBuffers_1012a3b0.h"
#include "NetCellFont_InitTextLayout_1012a360.h"
#include "NetCellFont_NewRingEntry_10127320.h"
#include "NetCellFont_SetString_1012a420.h"

uint32_t CTkMsgWinData_CTkMsgWinData_storeBuffSqdata(struct CTkMsgWinData *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[4780];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 4740;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1228;
    uint32_t loc_122c;
    uint32_t loc_1238;
    uint32_t loc_123c;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4672), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-4676), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-4680), (uint32_t)(in_esi));
    t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))) + (50));
    xi_st32(pnx_sp0 + (-4664), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-4684), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4656), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-4668), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4712), xi_ld32(pnx_sp0 + (-4684)));
    NetCellFont_InitTextLayout(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4644))), (uint32_t)(uintptr_t)(pnx_sp0 + (-4644)), edx, esi, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-4688), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4692), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4696), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-4700), (uint32_t)(arg2));
    *out_eax = arg2;
    *out_edx = arg4;
    t2 = NetCellFont_SetString(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4644))), arg2, arg4, 0u, 0u, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4644)), edi, edx, esi, edi, edx, esi, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (CTkMsgWinData_get_line_count(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4644))), &pnx_callee_eax), 0u);
    t5 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        edx = t5;
        ebx = 0u;
        esi = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        eax = t4;
        ebx = 0u;
        ebp = 0x104e2158u;
        loc_123c = 0u;
L_101290f1: ;
        t6 = xi_ld32(pnx_sp0 + (-4664));
        xi_st32(pnx_sp0 + (-4688), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-4692), (uint32_t)(0x1ffu));
        xi_st32(pnx_sp0 + (-4696), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4608))));
        xi_st32(pnx_sp0 + (-4660), (uint32_t)(ebp));
        *out_ebx = ebx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4608));
        xi_st32(pnx_sp0 + (4684), xi_ld32(pnx_sp0 + (-4684)));
        CTkMsgWinData_copy_line_with_wrap(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4644))), (uint32_t)(uintptr_t)(pnx_sp0 + (-4608)), 0x1ffu, t6, in_df, eax, ebp, ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-4644)), edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, edx, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-4608)), t6, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-4688), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4608))));
        xi_st32(pnx_sp0 + (4684), xi_ld32(pnx_sp0 + (-4676)));
        t9 = CTkMsgWinData_MallocLine(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4608)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4608)), (*out_ecx), (*out_edx), (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(pnx_sp0 + (-4692), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-4696), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-4700), (uint32_t)(0x800u));
        xi_st32(pnx_sp0 + (-4704), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
        xi_st32(pnx_sp0 + (-4708), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4608))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4608));
        xi_st32(pnx_sp0 + (4676), xi_ld32(pnx_sp0 + (-4688)));
        CTkMsgWinData_fn_101284f0((uint32_t)(uintptr_t)(pnx_sp0 + (-4608)), (uint32_t)(uintptr_t)(pnx_sp0 + (-4096)), 0x800u, 0u, 0u, ebp);
        t10 = (*out_edx);
        esi = arg3;
        edi = ebp;
        ecx = 0xfu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t11 = (uint32_t)(int16_t)(t9 + 1u) * 2u;
        xi_st16(XI_PTR(unsigned char *, ebp) + (16), (uint16_t)((uint16_t)(t9 + 1u)));
        xi_st32(pnx_sp0 + (-4688), (uint32_t)(1u));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096));
        edi = ebp + 0x3cu;
        ecx = t11 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t11 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        *out_ebx = t9 + 1u;
        xi_st32(pnx_sp0 + (4688), xi_ld32(pnx_sp0 + (-4684)));
        t12 = (CTkDrawMessageWindow_AddLine(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))), 1u, ebp, ebx, (XI_GLOBAL(uint32_t, 0x1062193cu)), edi, t10, esi, ebp, ebx, edi, t10, esi, 1u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t13 = (*out_edx);
        t14 = xi_ld32(pnx_sp0 + (-4668)) + 1u;
        xi_st32(pnx_sp0 + (-4668), (uint32_t)(t14));
        *out_edx = t13;
        t15 = (CTkMsgWinData_get_line_count(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4644))), &pnx_callee_eax), 0u);
        t16 = (*out_edx);
        if (t15 == 0u)
        {
            eax = t15;
            ebx = t9 + 1u;
            ebp = ebp + 0x800u;
            goto L_101290f1;
        }
        eax = t15;
        edx = t16;
        esi = t14;
        ebx = esi;
        esi = xi_ld32(pnx_sp0 + (-4656));
    }
    xi_st32(pnx_sp0 + (-4652), (uint32_t)(ebx));
    if ((int32_t)ebx <= 0)
    {
        loc_122c = ebx;
    }
    else
    {
        loc_122c = ebx;
        t17 = 0x104e1958u + (ebx << 0xbu);
        xi_st32(pnx_sp0 + (-4668), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (-4664), (uint32_t)(0x104e2158u));
        eax = loc_122c;
        ecx = 0x104e2158u;
        ebp = t17;
        loc_123c = t17;
        loc_1238 = 0x104e2158u;
L_101291d2: ;
        if ((uint32_t)(int8_t)arg1 == 0u) goto L_101291f4;
        if ((uint32_t)(int8_t)arg1 != 1u) goto L_10129204;
        t18 = ((uint32_t)(int8_t)arg1 - 1u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp) + (16));
        xi_st32(pnx_sp0 + (-4688), (uint32_t)(t18));
        xi_st32(pnx_sp0 + (-4660), (uint32_t)(ebp));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4684), xi_ld32(pnx_sp0 + (-4684)));
        t19 = (NetCellFont_NewRingEntry(esi, &pnx_callee_eax), 0u);
        eax = t19;
L_10129208: ;
        xi_st32(pnx_sp0 + (-4648), (uint32_t)(ebp + 0x3cu));
        esi = ebp;
        edi = eax;
        ecx = 0xfu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        if ((int32_t)ebx <= 1)
        {
            edx = eax + 0x3cu;
            loc_1228 = ebp + 0x3cu;
        }
        else
        {
            edx = eax + 0x3cu;
            loc_1228 = ebp + 0x3cu;
            t22 = xi_ld8(XI_PTR(unsigned char *, eax) + (21));
            xi_st32(XI_PTR(unsigned char *, eax) + (56), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax) + (21), (uint8_t)(t22 & 0xb0u));
        }
        t23 = xi_ld16(XI_PTR(unsigned char *, ebp) + (16)) * 2u;
        esi = loc_1228;
        edi = edx;
        ecx = t23 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t23 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        xi_st32(pnx_sp0 + (-4668), (uint32_t)(loc_123c - 0x800u));
        xi_st32(pnx_sp0 + (-4664), (uint32_t)(loc_1238 + 0x800u));
        if ((int32_t)(ebx - 1u) > 0)
        {
            ebx = ebx - 1u;
            loc_123c = loc_123c - 0x800u;
            loc_1238 = loc_1238 + 0x800u;
            goto L_101291c6;
        }
        edx = loc_1238 + 0x800u;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4684), xi_ld32(pnx_sp0 + (-4684)));
    (NetCellFont_ClearBuffers(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4644))), eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-4644)), edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t24;
    return xi_ld32(pnx_sp0 + (-4652));
L_101291c6: ;
    ecx = loc_1238;
    ebp = loc_123c;
    esi = (uint32_t)(uintptr_t)(self);
    goto L_101291d2;
L_101291f4: ;
    xi_st32(pnx_sp0 + (-4660), (uint32_t)(ecx));
    t20 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (16));
    xi_st32(pnx_sp0 + (-4688), (uint32_t)(t20));
    *out_eax = t20;
    xi_st32(pnx_sp0 + (4684), xi_ld32(pnx_sp0 + (-4684)));
    t21 = CTkMsgWinData_fn_10127280(XI_CAST(struct CTkMsgWinData *, esi), in_df, (uint32_t *)(uintptr_t)(out_edx));
    eax = t21;
L_10129204: ;
    ebp = xi_ld32(pnx_sp0 + (-4660));
    goto L_10129208;
    return eax;
}
