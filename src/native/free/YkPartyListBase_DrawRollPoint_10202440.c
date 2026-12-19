/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10202440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBase_DrawRollPoint_10202440.h"
#include "CTkLoot_GetCurLootSlotNo_1013f000.h"
#include "YkCommon_MeasureText_101c9550.h"
#include "YkWndSearchMain_fn_10201eb0_10201eb0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "fn_10312031_10312031.h"

void YkPartyListBase_DrawRollPoint(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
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
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-16)));
    t1 = (CTkLoot_GetCurLootSlotNo((XI_GLOBAL(uint32_t, 0x10578214u)), &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    if ((uint16_t)t1 == 0xffffu)
    {
        ebx = in_ebx;
        ebp = in_ebp;
    }
    else
    {
        edx = t2;
        esi = t1;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
        t3 = (uint32_t)(int16_t)arg2 + 2u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t3));
        t4 = (uint32_t)(int16_t)arg1 - 0x1cu;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
        *out_edx = edx;
        t5 = xi_ld32(self + (52));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t5), t4, t3, 0x80808080u, 0u, 0u, ebp, ebx, t5, in_edi, edx, esi, in_fswx, ebp, ebx, in_edi, edx, esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
        *out_eax = arg3;
        *out_edx = t7;
        t8 = xi_ld16(XI_PTR(unsigned char *, arg3 + (uint16_t)esi * 2u + 0x3cu));
        t9 = YkWndSearchMain_fn_10201eb0(arg3);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if ((uint8_t)t9 != 0u)
        {
            eax = t9;
            ecx = t10;
            goto L_102024aa;
        }
        eax = t9;
        ecx = t10;
        edx = t11;
        esi = t8;
        if ((uint16_t)esi != 0xffffu) goto L_102024be;
L_102024aa: ;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1038541cu));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 0x1038541cu, xi_ld32(pnx_sp0 + (-24)), eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        ecx = t16;
        edx = t17;
L_102024ed: ;
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t18 = YkCommon_MeasureText((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-24))), xi_ld32(pnx_sp0 + (-20)), ebx, ecx, 0u, edx, esi, eax, ebx, 0u, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
        t19 = t18 + 1u - (uint32_t)((int32_t)(t18 + 1u) >> 0x1fu);
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2 + 2u));
        t20 = arg1 - (uint32_t)((int32_t)t19 >> 1u) - 0xfu;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t20));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(arg2 + 2u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), 0x80808080u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))));
        ebx = xi_ld32(pnx_sp0 + (-20));
        ebp = xi_ld32(pnx_sp0 + (-24));
    }
    *out_ebx = ebx;
    *out_ebp = ebp;
    return;
L_102024be: ;
    if ((uint16_t)esi != 0u)
    {
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(int16_t)esi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10385290u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_ecx = (uint32_t)(int16_t)esi;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 0x10385290u, (uint32_t)(int16_t)esi, eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        ecx = t14;
        edx = t15;
    }
    else
    {
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10362054u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 0x10362054u, xi_ld32(pnx_sp0 + (-24)), eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
    }
    goto L_102024ed;
}
