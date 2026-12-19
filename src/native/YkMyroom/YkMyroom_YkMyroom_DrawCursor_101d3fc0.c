/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_DrawCursor_101d3fc0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "YkMyroom_draw_cursor_model_101c8da0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkMyroom_YkMyroom_DrawCursor(uint32_t pnx_entry, struct YkMyroom *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d10;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101d3fd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d3fd0;
    case 0x101d3ff8u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); goto E_101d3ff8;
    case 0x101d3ffcu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101d3ffc;
    case 0x101d4004u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101d4004;
    case 0x101d4008u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101d4008;
    case 0x101d4025u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); goto E_101d4025;
    case 0x101d4031u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); goto E_101d4031;
    case 0x101d403au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); goto E_101d403a;
    case 0x101d403cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); goto E_101d403c;
    case 0x101d4041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); goto E_101d4041;
    case 0x101d404du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); goto E_101d404d;
    case 0x101d4075u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101d4075;
    default: break;
    }
E_101d3fc0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (arg_0x4 == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_esi;
    }
    else
    {
        ecx = arg_0x4;
E_101d3fd0:
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-8)));
        t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (444))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
        *out_ecx = t3;
        *out_edx = t4;
        (YkMyroom_draw_cursor_model(t2, (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), (uint32_t)(uintptr_t)(pnx_sp0 + (4)), edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if ((int16_t)(uintptr_t)self >= 0)
        {
            ecx = t5;
            edx = t6;
            loc_4 = (uint32_t)(uintptr_t)(self);
        }
        else
        {
            ecx = t5;
            edx = t6;
E_101d3ff8:
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0x64u));
            loc_4 = 0x64u;
        }
E_101d3ffc:
        if ((int16_t)arg_0x4 < 0)
        {
E_101d4004:
            arg_0x4 = (uint32_t)(0x64u);
        }
E_101d4008:
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t7 = CTkInputCtrl_fn_10014cf0(0x64u, 0u, pnx_st, pnx_top, 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        d10 = xi_fpop(pnx_st, pnx_top);
        *out_ecx = t8;
        *out_edx = t9;
        xi_fpush(pnx_st, pnx_top, d10);
        t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        t14 = (self->field_0x858);
        self->field_0x858 = (uint8_t)((uint8_t)((uint8_t)t11 + t14));
;
        if ((int8_t)((uint8_t)t11 + t14) >= 3)
        {
            eax = t11;
            ecx = (t12 & 0xffffff00u) | (uint8_t)((uint8_t)t11 + t14);
            edx = t13;
E_101d4025:
            eax = (eax & 0xffffff00u) | (self->field_0x859);
            edx = (edx & 0xffffff00u) | (self->field_0x85a);
L_101d4031: ;
E_101d4031:
            if ((int8_t)((uint8_t)eax + 1u) < (int8_t)edx)
            {
                eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
                ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 0xfdu);
            }
            else
            {
                eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
                ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 0xfdu);
E_101d403a:
                eax = eax & 0xffffff00u;
            }
E_101d403c:
            if ((int8_t)ecx >= 3) goto L_101d4031;
E_101d4041:
            self->field_0x858 = (uint8_t)((uint8_t)ecx);
;
            self->field_0x859 = (uint8_t)((uint8_t)eax);
;
        }
E_101d404d:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x80808080u));
        t15 = (uint32_t)(int16_t)arg_0x4;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
        t16 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t16));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)(uintptr_t)(self->field_0x859) * 4u + 0x818u))), t16, t15, 0x80808080u, 0u, 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)(uintptr_t)(self->field_0x859) * 4u + 0x818u))), in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, edx, in_esi, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_101d4075:
    *out_esi = loc_8;
    return;
}
