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

void shadow_texture_load(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[196];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 156;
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
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x10377874u));
    xi_st32(pnx_sp0 + (-128), xi_ld32(pnx_sp0 + (-100)));
    Util_Copy16Bytes(XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(pnx_sp0 + (-80)), 0x10377874u, &pnx_callee_ecx, &pnx_callee_edx);
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    *out_edx = t1;
    t2 = CYyTexMng_FindByName(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), 0u, &pnx_callee_edx);
    t3 = machine_edx;
    xi_st32(self + (213988), (uint32_t)(t2));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x37508u);
    eax = 0u;
    ecx = 0xeu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(self + (233768), (uint32_t)(0u));
    xi_st32(self + (233772), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = t3;
    t4 = (app_get_bg_height(&pnx_callee_eax), 0u);
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint16_t)t4));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e9cu));
    xi_st32(self + (218544), (uint32_t)(0x44000000u));
    xi_stf32(self + (218548), (float)((float)(double)(int32_t)(uint16_t)t4));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e9cu));
    xi_st32(self + (233116), (uint32_t)(0x3f800000u));
    xi_st32(self + (233120), (uint32_t)(0u));
    xi_st32(self + (233124), (uint32_t)(0u));
    xi_st32(self + (233128), (uint32_t)(0u));
    xi_st32(self + (233132), (uint32_t)(0u));
    xi_st32(self + (233136), (uint32_t)(0x3f800000u));
    xi_st32(self + (233140), (uint32_t)(0u));
    xi_st32(self + (233144), (uint32_t)(0u));
    xi_st32(self + (233148), (uint32_t)(0u));
    xi_st32(self + (233152), (uint32_t)(0u));
    xi_st32(self + (233156), (uint32_t)(0x3f800000u));
    xi_st32(self + (233160), (uint32_t)(0u));
    xi_st32(self + (233164), (uint32_t)(0u));
    xi_st32(self + (233168), (uint32_t)(0u));
    xi_st32(self + (233172), (uint32_t)(0u));
    xi_st32(self + (233176), (uint32_t)(0x3f800000u));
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
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    t6 = (uint32_t)(uintptr_t)((dbg_draw((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e9cu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e9cu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), 0u, edi, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e9cu), &pnx_callee_st, &pnx_callee_top, 0u), 0u));
    t7 = in_ecx;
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
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e9cu));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e9cu));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-112)));
    (dbg_draw((uint32_t)(uintptr_t)(self + 0x38e9cu), (uint32_t)(uintptr_t)(self + 0x38e9cu), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), 0u, edi, 0u, (uint32_t)(uintptr_t)(self + 0x38e9cu), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t8 = machine_edx;
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (218544)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(self + (356), (float)((float)d9));
    d10 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (218548)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(self + (360), (float)((float)d10));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3913cu);
    eax = 0u;
    ecx = 0x11u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = t8;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-100)));
    (shadow_texture_load_inner_step((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x178u)), 0u);
    t11 = machine_edx;
    xi_st32(self + (233788), (uint32_t)(0x3f800000u));
    xi_st32(self + (233792), (uint32_t)(0x3f800000u));
    xi_st32(self + (233796), (uint32_t)(0x3f800000u));
    xi_st32(self + (233800), (uint32_t)(0u));
    xi_st32(self + (233804), (uint32_t)(0x3f333333u));
    xi_st32(self + (233808), (uint32_t)(0x3f333333u));
    xi_st32(self + (233812), (uint32_t)(0x3f333333u));
    xi_st32(self + (233816), (uint32_t)(0u));
    xi_st32(self + (233820), (uint32_t)(0u));
    xi_st32(self + (233824), (uint32_t)(0u));
    xi_st32(self + (233828), (uint32_t)(0u));
    xi_st32(self + (233832), (uint32_t)(0u));
    xi_st32(self + (233852), (uint32_t)(0x42480000u));
    *out_edx = t11;
    t12 = (uint32_t)(uintptr_t)((shadow_texture_load_step_AllocObject((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34330u), 0x3f333333u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34330u), machine_edx), 0u));
    t13 = machine_edx;
    (shadow_texture_load_step_AllocObject_a(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self + 0x34330u), in_df, t12, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self + 0x34330u), edi, machine_edx, in_esi, t12, in_ebp, in_ebx, edi, in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
    t14 = xi_ld32(self + (234656));
    xi_st32(self + (234652), (uint32_t)(t14));
    if ((XI_GLOBAL(uint32_t, 0x1065cb04u)) != 0u)
    {
        eax = t14;
        ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (436)) == 0xb6u) goto L_101791cf;
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (436)) - 0xb6u;
        if (ecx == 0x21du) goto L_101791cf;
        ecx = ecx - 0x21du;
        if (ecx != 0x13u) goto L_101791da;
L_101791cf: ;
        if (eax == 1u)
        {
            xi_st32(self + (234652), (uint32_t)(0u));
        }
    }
L_101791da: ;
    return;
}
