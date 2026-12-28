/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001dd00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Tex_DrawNamedTexturePreview_step_DrawPrimitiveUP_1001dd00.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void Tex_DrawNamedTexturePreview_step_DrawPrimitiveUP(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x80u;
double d1;
    double d2;
    uint32_t eax;
    uint32_t edx = (*out_edx);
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
    case 0x1001ddf2u: eax = (*out_eax); edx = (*out_edx); goto E_1001ddf2;
    case 0x1001de08u: eax = (*out_eax); edx = (*out_edx); goto E_1001de08;
    case 0x1001de20u: eax = (*out_eax); edx = (*out_edx); goto E_1001de20;
    case 0x1001de38u: eax = (*out_eax); edx = (*out_edx); goto E_1001de38;
    case 0x1001de50u: eax = (*out_eax); edx = (*out_edx); goto E_1001de50;
    case 0x1001de68u: eax = (*out_eax); edx = (*out_edx); goto E_1001de68;
    case 0x1001de80u: eax = (*out_eax); edx = (*out_edx); goto E_1001de80;
    case 0x1001de98u: eax = (*out_eax); edx = (*out_edx); goto E_1001de98;
    case 0x1001deb0u: eax = (*out_eax); edx = (*out_edx); goto E_1001deb0;
    case 0x1001dec8u: eax = (*out_eax); edx = (*out_edx); goto E_1001dec8;
    case 0x1001dee0u: eax = (*out_eax); edx = (*out_edx); goto E_1001dee0;
    case 0x1001def8u: eax = (*out_eax); edx = (*out_edx); goto E_1001def8;
    case 0x1001df0fu: eax = (*out_eax); edx = (*out_edx); goto E_1001df0f;
    case 0x1001df25u: eax = (*out_eax); edx = (*out_edx); goto E_1001df25;
    case 0x1001df3au: eax = (*out_eax); edx = (*out_edx); goto E_1001df3a;
    case 0x1001df50u: eax = (*out_eax); edx = (*out_edx); goto E_1001df50;
    default: break;
    }
E_1001dd00:
    d1 = xi_fr(pnx_fcw, (double)arg_0x4 + (double)(XI_GLOBAL(float, 0x1032a344u)));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg2));
    xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d1));
    d2 = xi_fr(pnx_fcw, (double)arg_0x8 + (double)(XI_GLOBAL(float, 0x1032a344u)));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
    xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d2));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d1));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d2));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0xfu));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t3));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x70u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), (uint32_t)(uintptr_t)(t3), 0xfu, 0u);
E_1001ddf2:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(7u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x70u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), (uint32_t)(uintptr_t)(t4), 7u, 0u);
E_1001de08:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t5));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x70u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), (uint32_t)(uintptr_t)(t5), 0u, 0xbu, 0u);
E_1001de20:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t6));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x70u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), (uint32_t)(uintptr_t)(t6), 0u, 0x10u, 1u);
E_1001de38:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x11u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t7));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x70u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 0u, 0x11u, 1u);
E_1001de50:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x70u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t8), 0u, 0xdu, 3u);
E_1001de68:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t9));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x70u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))), (uint32_t)(uintptr_t)(t9), 0u, 0xeu, 3u);
E_1001de80:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t10));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x70u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), (uint32_t)(uintptr_t)(t10), 0u, 1u, 2u);
E_1001de98:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t11));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x70u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (0))), (uint32_t)(uintptr_t)(t11), 0u, 2u, 2u);
E_1001deb0:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x70u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), (uint32_t)(uintptr_t)(t12), 0u, 4u, 1u);
E_1001dec8:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t13));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x70u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), (uint32_t)(uintptr_t)(t13), 1u, 4u, 1u);
E_1001dee0:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t14));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x70u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), (uint32_t)(uintptr_t)(t14), 1u, 1u, 1u);
E_1001def8:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x144u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t15));
    *out_eax = t15;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x70u);
    t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))), (uint32_t)(uintptr_t)(t15), 0x144u);
    eax = t16;
E_1001df0f:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(5u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-112));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x70u);
    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-112)), 0x1cu, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    edx = t17;
E_1001df25:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0xfu));
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t18));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x70u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (0))), (uint32_t)(uintptr_t)(t18), 0xfu, 1u);
E_1001df3a:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(7u));
    t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t19));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x70u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))), (uint32_t)(uintptr_t)(t19), 7u, 1u);
E_1001df50:
    return;
}
