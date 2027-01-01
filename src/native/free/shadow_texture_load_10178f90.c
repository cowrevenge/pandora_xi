/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "shadow_texture_load_10178f90.h"
#include "CYyTexMng_FindByName_1003ac80.h"
#include "Util_Copy16Bytes_10039810.h"
#include "app_get_bg_height_10015690.h"
#include "dbg_draw_1016c060.h"
#include "shadow_texture_load_inner_step_101678e0.h"
#include "shadow_texture_load_step_AllocObject_10173b50.h"
#include "shadow_texture_load_step_AllocObject_a_10173a20.h"

void shadow_texture_load(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t reg_esi = in_esi;
    double d10;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x10377874u));
    Util_Copy16Bytes(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-80))), 0x10377874u, in_edx, out_ecx, out_edx);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    *out_edx = t1;
    t2 = CYyTexMng_FindByName(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), reg_ebx, (pnx_sp0_src - 0x6cu), out_edx);
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x343e4u), (uint32_t)(t2));
    edi = (uint32_t)(uintptr_t)(self) + 0x37508u;
    eax = 0u;
    ecx = 0xeu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39128u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3912cu), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = t3;
    { pnx_callee_eax = (*out_eax); t4 = (app_get_bg_height(&pnx_callee_eax), pnx_callee_eax); }
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint16_t)t4));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x38e9cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x355b0u), (uint32_t)(0x44000000u));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x355b4u), (float)((float)(double)(int32_t)(uint16_t)t4));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x38e9cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e9cu), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38ea0u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38ea4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38ea8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38eacu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38eb0u), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38eb4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38eb8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38ebcu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38ec0u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38ec4u), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38ec8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38eccu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38ed0u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38ed4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38ed8u), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3f800000u));
    *out_eax = 0x3f800000u;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    t6 = dbg_draw((uint32_t)(uintptr_t)(self) + 0x38e9cu, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x74u), (uint32_t)(uintptr_t)(self) + 0x38e9cu, pnx_st, pnx_top, pnx_fcw);
    t7 = (*out_ecx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x38e9cu));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x38e9cu));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    dbg_draw((uint32_t)(uintptr_t)(self) + 0x38e9cu, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x80u), (uint32_t)(uintptr_t)(self) + 0x38e9cu, pnx_st, pnx_top, pnx_fcw);
    t8 = (*out_edx);
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x355b0u)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u), (float)((float)d9));
    d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x355b4u)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u), (float)((float)d10));
    edi = (uint32_t)(uintptr_t)(self) + 0x3913cu;
    eax = 0u;
    ecx = 0x11u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = t8;
    { pnx_callee_eax = (*out_eax); (shadow_texture_load_inner_step(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x178u), &pnx_callee_eax), pnx_callee_eax); }
    t11 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3913cu), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39140u), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39144u), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39148u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3914cu), (uint32_t)(0x3f333333u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39150u), (uint32_t)(0x3f333333u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39154u), (uint32_t)(0x3f333333u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39158u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3915cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39160u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39164u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39168u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3917cu), (uint32_t)(0x42480000u));
    *out_edx = t11;
    { pnx_callee_edi = reg_edi; t12 = shadow_texture_load_step_AllocObject(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x34330u), 0x3f333333u, (pnx_sp0_src - 0x68u), out_ecx, &pnx_callee_edi, out_edx); }
    t13 = (*out_edx);
    shadow_texture_load_step_AllocObject_a(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34330u), in_df, t12, reg_ebp, reg_ebx, reg_edi, reg_esi, t12, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x68u), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394a0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3949cu), (uint32_t)(t14));
    if ((XI_GLOBAL(uint32_t, 0x1065cb04u)) != 0u)
    {
        eax = t14;
        ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        if (xi_ld32(XI_PTR(unsigned char *, ecx + 0x1b4u)) == 0xb6u) goto L_101791cf;
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx + 0x1b4u)) - 0xb6u;
        if (ecx == 0x21du) goto L_101791cf;
        ecx = ecx - 0x21du;
        if (ecx != 0x13u) goto L_101791da;
L_101791cf: ;
        if (eax == 1u)
        {
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3949cu), (uint32_t)(0u));
        }
    }
L_101791da: ;
    return;
}
