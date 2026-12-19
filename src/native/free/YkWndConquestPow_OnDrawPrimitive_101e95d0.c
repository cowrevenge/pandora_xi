/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e95d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestPow_OnDrawPrimitive_101e95d0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "YkWndConquestData_Open_101e8500.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "fn_10312031_10312031.h"

void YkWndConquestPow_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-40)));
    t1 = YkWndConquestData_Open(0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        edx = t2;
        loc_18 = t1;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        t3 = xi_ld32(self + (8));
        xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
        (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t3), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), edi, (*out_edx), esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = xi_ld32(pnx_sp0 + (-16));
        t5 = xi_ld32(pnx_sp0 + (-14));
        xi_st8(pnx_sp0 + (-32), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-31), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-30), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u));
        ecx = t4;
        edx = t5;
        ebx = 0u;
        ebp = t5 + 0x14u;
        edi = t4 + 8u;
    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u < (uint32_t)(uintptr_t)(self));
    pf = (uint32_t)(uintptr_t)(PARITY((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u)));
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u == 0u);
    sf = (uint32_t)(uintptr_t)((int32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u) < 0);
    of = (uint32_t)(uintptr_t)((((uint32_t)(uintptr_t)(self) ^ (uint32_t)(uintptr_t)(self) + 0x18u) & ((uint32_t)(uintptr_t)(self) + 0x18u ^ 0x18u)) >> 0x1fu);
    loc_1c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u);
L_101e9636: ;
        if ((int32_t)((uint32_t)((int32_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24))) + (0)) >> ((ebx & 0x1fu) < 0x20u ? ebx & 0x1fu : 0x1fu)) & 3u) < 1)
        {
            eax = xi_ld32(pnx_sp0 + (-24));
            ecx = (ecx & 0xffffff00u) | (uint8_t)ebx;
        }
        else
        {
            esi = (uint32_t)((int32_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24))) + (0)) >> ((ebx & 0x1fu) < 0x20u ? ebx & 0x1fu : 0x1fu)) & 3u;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x10381f70u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            *out_eax = esi;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-40)));
            t6 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 0x10381f70u, esi, eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if (xi_ld8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-33)))) == 0u)
            {
                ecx = t7;
                edx = t8;
                esi = esi - 1u;
                goto L_101e9670;
            }
            eax = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-33))));
            ecx = t7;
            edx = t8;
            esi = esi - 1u;
L_101e9667: ;
            if (xi_ld8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-31)))) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-31))));
                esi = esi + 1u;
                goto L_101e9667;
            }
            esi = esi + 1u;
L_101e9670: ;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
            xi_st8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)))) + 1u)));
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            t9 = ebp + esi * 0x10u;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t9));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-28)));
            pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x80808080u));
            t10 = esi * 0x10u + (uint32_t)(int16_t)ebp;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t10));
            t11 = (uint32_t)(int16_t)edi + 0x10u;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t11));
            *out_eax = xi_ld32(pnx_sp0 + (-28));
            t12 = xi_ld32(pnx_sp0 + (-28));
            t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-28))) + (0));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-48)));
            t14 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t13), t11, t10, 0x80808080u, 0u, 0u, ebp, ebx, t13, edi, edx, esi, in_fswx, ebp, ebx, edi, edx, esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t15 = (*out_ecx);
            eax = t14;
            ecx = t15;
        }
        xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c + 4u));
        if ((int32_t)(ebx + 2u) < 6)
        {
            edx = loc_1c + 4u;
            cf = ebx + 2u < 6u;
            pf = PARITY((uint8_t)(ebx - 4u));
            zf = ebx == 4u;
            sf = (int32_t)(ebx - 4u) < 0;
            of = ((ebx + 2u ^ 6u) & (ebx + 2u ^ ebx - 4u)) >> 0x1fu;
            ebx = ebx + 2u;
            loc_1c = loc_1c + 4u;
            goto L_101e9636;
        }
        edx = loc_1c + 4u;
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24))) + (1)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24))) + (1));
            ebp = xi_ld32(pnx_sp0 + (-44));
            edi = xi_ld32(pnx_sp0 + (-48));
        }
        else
        {
            ebp = xi_ld32(pnx_sp0 + (-44));
            edi = xi_ld32(pnx_sp0 + (-48));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
            t16 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14)) + 0x24u;
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t16));
            t17 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16)) + 0x55u;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t17));
            *out_eax = t17;
            *out_edx = t16;
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-40)));
            t18 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (20))), t17, t16, 0x80808080u, 0u, 0u, ebp, ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (20))), edi, edx, esi, in_fswx, ebp, ebx, edi, edx, esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t19 = (*out_edx);
            eax = t18;
            edx = t19;
        }
    }
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
