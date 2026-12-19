/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ee1b1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_get_app14_102ee1b1.h"

uint32_t D3DX_get_app14(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (20))) + (4));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (20))) + (0));
    t3 = arg_0x4;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (20));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (20))) + (4));
    arg_0x4 = (uint32_t)(t1);
    if (t5 != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = t2;
        esi = t3;
        edi = t4;
        loc_4 = in_ebp;
        loc_1c = in_ebx;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_102ee1e1;
    }
    eax = t1;
    esi = t3;
    edi = t4;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-40)));
    t6 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_102ee2d5;
    }
    ecx = xi_ld32(pnx_sp0 + (-40));
    edx = t7;
    t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    arg_0x4 = (uint32_t)(t8);
    ebx = t9;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_102ee1e1: ;
    arg_0x4 = (uint32_t)(arg_0x4 - 1u);
    t10 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) << 8u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
    if (arg_0x4 != 0u)
    {
        ebx = ebx + 1u;
        loc_8 = t10;
        goto L_102ee207;
    }
    eax = t10;
    loc_8 = t10;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t12 = (*out_edx);
    if ((uint8_t)t11 == 0u)
    {
        eax = t11;
        edx = t12;
        goto L_102ee2d5;
    }
    ecx = xi_ld32(pnx_sp0 + (-40));
    edx = t12;
    t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    arg_0x4 = (uint32_t)(t13);
    ebx = t14;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102ee207: ;
    t15 = loc_8 + xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t15));
    t16 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    arg_0x4 = (uint32_t)(arg_0x4 - 1u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t15 - 2u));
    if ((int32_t)(t15 - 2u) < 12)
    {
        ebx = ebx + 1u;
        loc_8 = t15 - 2u;
        goto L_102ee2ef;
    }
    eax = t16;
    ebx = ebx + 1u;
    loc_8 = t15 - 2u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    loc_c = 0u;
L_102ee223: ;
    if (arg_0x4 != 0u) goto L_102ee23e;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t18 = (*out_edx);
    if ((uint8_t)t17 == 0u)
    {
        eax = t17;
        edx = t18;
        goto L_102ee2d5;
    }
    edx = t18;
    t19 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    t20 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    arg_0x4 = (uint32_t)(t19);
    eax = t19;
    ebx = t20;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_102ee23e: ;
    arg_0x4 = (uint32_t)(arg_0x4 - 1u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 1u));
    t21 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    xi_st8(XI_PTR(unsigned char *, loc_c + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint8_t)((uint8_t)t21));
    if ((int32_t)(loc_c + 1u) < 12)
    {
        eax = (eax & 0xffffff00u) | t21;
        ecx = loc_c;
        ebx = ebx + 1u;
        loc_c = loc_c + 1u;
        goto L_102ee223;
    }
    ebx = ebx + 1u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 0xcu));
    if (xi_ld8(pnx_sp0 + (-24)) != 0x41u)
    {
        loc_8 = loc_8 - 0xcu;
        goto L_102ee2d9;
    }
    loc_8 = loc_8 - 0xcu;
    if (xi_ld8(pnx_sp0 + (-23)) != 0x64u) goto L_102ee2d9;
    if (xi_ld8(pnx_sp0 + (-22)) != 0x6fu) goto L_102ee2d9;
    if (xi_ld8(pnx_sp0 + (-21)) != 0x62u) goto L_102ee2d9;
    if (xi_ld8(pnx_sp0 + (-20)) != 0x65u) goto L_102ee2d9;
    t22 = xi_ld8(pnx_sp0 + (-18)) + xi_ld8(pnx_sp0 + (-19)) * 0x100u;
    t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t24 = xi_ld8(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, t23) + (24), (uint32_t)(t22));
    t25 = t24 + xi_ld8(pnx_sp0 + (-17)) * 0x100u;
    t26 = xi_ld8(pnx_sp0 + (-14));
    xi_st32(XI_PTR(unsigned char *, t23) + (28), (uint32_t)(t25));
    t27 = t26 + xi_ld8(pnx_sp0 + (-15)) * 0x100u;
    xi_st32(XI_PTR(unsigned char *, t23) + (32), (uint32_t)(t27));
    t28 = xi_ld8(pnx_sp0 + (-13));
    xi_st32(XI_PTR(unsigned char *, t23) + (36), (uint32_t)(t28));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x4bu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    *out_edx = t26;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t28));
    t29 = (*out_edx);
    t30 = xi_ld8(pnx_sp0 + (-13));
    xi_st8(XI_PTR(unsigned char *, esi) + (262), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, esi) + (263), (uint8_t)((uint8_t)t30));
    edx = t29;
L_102ee308: ;
    t33 = arg_0x4;
    t34 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t33));
    if ((int32_t)t34 <= 0)
    {
        eax = t33;
    }
    else
    {
        t35 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t35));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        *out_edx = edx;
        t36 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        t37 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t36) + (16))), 0x10u, 0u, 0u, 0u, 1u, 1u);
        t38 = (*out_edx);
        eax = t37;
        edx = t38;
    }
    eax = (eax & 0xffffff00u) | 1u;
L_102ee326: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_102ee2d5: ;
    eax = eax & 0xffffff00u;
    goto L_102ee326;
L_102ee2d9: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x4du));
    t31 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, t31) + (24), (uint32_t)(loc_8 + 0xcu));
    ecx = t31;
L_102ee300: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t32 = (*out_edx);
    edx = t32;
    goto L_102ee308;
L_102ee2ef: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x4du));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (24), (uint32_t)(loc_8));
    ecx = loc_8;
    goto L_102ee300;
    return eax;
}
