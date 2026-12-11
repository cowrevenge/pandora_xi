/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10024b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cloth_skin_apply_step_sceVu0Normalize_step_vec3_sub_b_10024b60.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_sub_10027120.h"

void cloth_skin_apply_step_sceVu0Normalize_step_vec3_sub_b(unsigned char *self, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[184];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 144;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    if ((int16_t)arg_0x4 <= 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        eax = (uint32_t)(int16_t)arg_0x4;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
        t1 = arg_0x8;
        arg_0x4 = (uint32_t)(eax);
    ecx = (uint32_t)(uintptr_t)(self);
        esi = in_esi;
        edi = t1;
L_10024b7c: ;
        t2 = arg3 + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x7fffu) * 0x3cu;
        t3 = xi_ld16(XI_PTR(unsigned char *, edi) + (2));
        t4 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
        t5 = xi_ld16(XI_PTR(unsigned char *, edi) + (4));
        arg_0x8 = (uint32_t)(t2);
        t6 = arg3 + (t4 & 0x7fffu) * 0x3cu + 0xcu;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t2 + 0xcu));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-52)));
        (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), XI_CAST(uint32_t *, t2 + 0xcu), XI_CAST(uint32_t *, t6)), 0u);
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t6));
        t7 = arg3 + (t5 & 0x7fffu) * 0x3cu + 0xcu;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-64)));
        (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), XI_CAST(uint32_t *, t7), XI_CAST(uint32_t *, t6)), 0u);
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
        xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-76)));
        t8 = (sceVu0OuterProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t9 = in_edx;
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        t10 = arg3 + (t4 & 0x7fffu) * 0x3cu + 0x30u;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t10));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-88)));
        (vec3_add_inplace(XI_CAST(uint32_t *, t10), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
        t11 = in_ecx;
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        t12 = arg_0x8 + 0x30u;
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t12));
        *out_eax = t12;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-96)));
        t13 = (vec3_add_inplace(XI_CAST(uint32_t *, t12), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
        t14 = in_edx;
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        t15 = arg3 + (t5 & 0x7fffu) * 0x3cu + 0x30u;
        xi_st32(pnx_sp0 + (-112), (uint32_t)(t15));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-104)));
        (vec3_add_inplace(XI_CAST(uint32_t *, t15), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
        t16 = in_ecx;
        t17 = arg_0x4 - 1u;
        t18 = arg_0x4;
        arg_0x4 = (uint32_t)(t17);
        if (t18 != 1u)
        {
            eax = t17;
            ecx = t16;
            esi = t15;
            edi = edi + 0x1eu;
            goto L_10024b7c;
        }
        ebx = xi_ld32(pnx_sp0 + (-40));
        ebp = xi_ld32(pnx_sp0 + (-44));
        esi = xi_ld32(pnx_sp0 + (-48));
        edi = xi_ld32(pnx_sp0 + (-52));
    }
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
