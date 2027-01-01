/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_DrawCursor_101d3fc0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "YkMyroom_draw_cursor_model_101c8da0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkMyroom_YkMyroom_DrawCursor(uint32_t pnx_entry, struct YkMyroom *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (arg_0x4 == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_esi;
    }
    else
    {
        ecx = arg_0x4;
    E_101d3fd0: ;
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t2 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x1bcu)), 0x12u, 0u, ecx, 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
        *out_ecx = t3;
        *out_edx = t4;
        (YkMyroom_draw_cursor_model(t2, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (*out_edx), (pnx_sp0_src - 0x18u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if ((int16_t)(uint32_t)(uintptr_t)(self) >= 0)
        {
            ecx = t5;
            edx = t6;
            loc_4 = (uint32_t)(uintptr_t)(self);
        }
        else
        {
            ecx = t5;
            edx = t6;
    E_101d3ff8: ;
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0x64u));
            loc_4 = 0x64u;
        }
    E_101d3ffc: ;
        if ((int16_t)(uint16_t)arg_0x4 < 0)
        {
    E_101d4004: ;
            arg_0x4 = 0x64u;
        }
    E_101d4008: ;
        *out_ecx = ecx;
        *out_edx = edx;
        t7 = CTkInputCtrl_fn_10014cf0(0x64u, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        d10 = xi_fpop(pnx_st, pnx_top);
        *out_ecx = t8;
        *out_edx = t9;
        xi_fpush(pnx_st, pnx_top, d10);
        t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        t14 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x858u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x858u), (uint8_t)((uint8_t)((uint8_t)t11 + t14)));
        if ((int8_t)((uint8_t)t11 + t14) >= 3)
        {
            eax = t11;
            ecx = (t12 & 0xffffff00u) | (uint8_t)((uint8_t)t11 + t14);
            edx = t13;
    E_101d4025: ;
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x859u));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x85au));
L_101d4031: ;
    E_101d4031: ;
            if ((int8_t)((uint8_t)eax + 1u) < (int8_t)edx)
            {
                eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
                ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 0xfdu);
            }
            else
            {
                eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
                ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 0xfdu);
    E_101d403a: ;
                eax = eax & 0xffffff00u;
            }
    E_101d403c: ;
            if ((int8_t)ecx >= 3) goto L_101d4031;
    E_101d4041: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x858u), (uint8_t)((uint8_t)ecx));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x859u), (uint8_t)((uint8_t)eax));
        }
    E_101d404d: ;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x80808080u));
        t15 = (uint32_t)(int16_t)(uint16_t)arg_0x4;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
        t16 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t16));
        { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x859u)) * 4u + 0x818u))), 0u, t16, t15, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x20u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    E_101d4075: ;
    *out_esi = loc_8;
    return;
}
