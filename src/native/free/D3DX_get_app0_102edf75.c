/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102edf75.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_get_app0_102edf75.h"

uint32_t D3DX_get_app0(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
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
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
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
        loc_20 = in_ebx;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_102edfa5;
    }
    eax = t1;
    esi = t3;
    edi = t4;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-44)));
    t6 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_102ee075;
    }
    ecx = xi_ld32(pnx_sp0 + (-44));
    edx = t7;
    t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    arg_0x4 = (uint32_t)(t8);
    ebx = t9;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
L_102edfa5: ;
    arg_0x4 = (uint32_t)(arg_0x4 - 1u);
    t10 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) << 8u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
    if (arg_0x4 != 0u)
    {
        ebx = ebx + 1u;
        loc_8 = t10;
        goto L_102edfcb;
    }
    eax = t10;
    loc_8 = t10;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t12 = (*out_edx);
    if ((uint8_t)t11 == 0u)
    {
        eax = t11;
        edx = t12;
        goto L_102ee075;
    }
    ecx = xi_ld32(pnx_sp0 + (-44));
    edx = t12;
    t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    arg_0x4 = (uint32_t)(t13);
    ebx = t14;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102edfcb: ;
    t15 = loc_8 + xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t15));
    t16 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    arg_0x4 = (uint32_t)(arg_0x4 - 1u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t15 - 2u));
    if ((int32_t)(t15 - 2u) < 14)
    {
        ebx = ebx + 1u;
        loc_8 = t15 - 2u;
        goto L_102ee175;
    }
    eax = t16;
    ebx = ebx + 1u;
    loc_8 = t15 - 2u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    loc_c = 0u;
L_102edfe7: ;
    if (arg_0x4 != 0u) goto L_102edffe;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t18 = (*out_edx);
    if ((uint8_t)t17 == 0u)
    {
        eax = t17;
        edx = t18;
        goto L_102ee075;
    }
    edx = t18;
    t19 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    t20 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    arg_0x4 = (uint32_t)(t19);
    eax = t19;
    ebx = t20;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_102edffe: ;
    arg_0x4 = (uint32_t)(arg_0x4 - 1u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 1u));
    t21 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    xi_st8(XI_PTR(unsigned char *, loc_c + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), (uint8_t)((uint8_t)t21));
    if ((int32_t)(loc_c + 1u) < 14)
    {
        eax = (eax & 0xffffff00u) | t21;
        ecx = loc_c;
        ebx = ebx + 1u;
        loc_c = loc_c + 1u;
        goto L_102edfe7;
    }
    eax = (eax & 0xffffff00u) | t21;
    ecx = loc_c;
    ebx = ebx + 1u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 0xeu));
    if (xi_ld8(pnx_sp0 + (-28)) != 0x4au)
    {
        loc_8 = loc_8 - 0xeu;
        goto L_102ee15f;
    }
    loc_8 = loc_8 - 0xeu;
    if (xi_ld8(pnx_sp0 + (-27)) != 0x46u) goto L_102ee15f;
    if (xi_ld8(pnx_sp0 + (-26)) != 0x49u) goto L_102ee15f;
    if (xi_ld8(pnx_sp0 + (-25)) != 0x46u) goto L_102ee15f;
    if (xi_ld8(pnx_sp0 + (-24)) != 0u) goto L_102ee15f;
    if (xi_ld8(pnx_sp0 + (-23)) == 1u) goto L_102ee07c;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x73u));
    t22 = xi_ld8(pnx_sp0 + (-23));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (24), (uint32_t)(t22));
    t23 = xi_ld8(pnx_sp0 + (-22));
    t24 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, t24) + (28), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t26 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t24));
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
    loc_2c = 0xffffffffu;
L_102ee0a3: ;
    ecx = loc_2c;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102ee0a5: ;
    t32 = xi_ld8(pnx_sp0 + (-21));
    t33 = xi_ld8(pnx_sp0 + (-19));
    t34 = xi_ld8(pnx_sp0 + (-17));
    xi_st8(XI_PTR(unsigned char *, esi) + (257), (uint8_t)((uint8_t)t32));
    t35 = xi_ld8(pnx_sp0 + (-20));
    xi_st8(XI_PTR(unsigned char *, esi) + (256), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    t36 = xi_ld8(pnx_sp0 + (-18));
    xi_st16(XI_PTR(unsigned char *, esi) + (258), (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | t33) + (((eax | t32) & 0xffff0000u) | t35) * 0x100u)));
    xi_st16(XI_PTR(unsigned char *, esi) + (260), (uint16_t)((uint16_t)(((edx & 0xffff0000u) | t34) + (((((eax | t32) & 0xffff0000u) | t35) << 8u & 0xffff0000u) | t36) * 0x100u)));
    t37 = (uint16_t)(((ecx & 0xffff0000u) | t33) + (((eax | t32) & 0xffff0000u) | t35) * 0x100u);
    t38 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, t38) + (24), (uint32_t)(t37));
    t39 = xi_ld16(XI_PTR(unsigned char *, esi) + (260));
    xi_st32(XI_PTR(unsigned char *, t38) + (28), (uint32_t)(t39));
    t40 = xi_ld8(XI_PTR(unsigned char *, esi) + (257));
    xi_st32(XI_PTR(unsigned char *, t38) + (32), (uint32_t)(t40));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x56u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = (edx & 0xffff0000u) | t34;
    t41 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t42 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t40));
    t43 = (*out_edx);
    if ((xi_ld8(pnx_sp0 + (-15)) | xi_ld8(pnx_sp0 + (-16))) == 0u)
    {
        edx = t43;
    }
    else
    {
        edx = t43;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x59u));
        t44 = xi_ld8(pnx_sp0 + (-16));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (24), (uint32_t)(t44));
        t45 = xi_ld8(pnx_sp0 + (-15));
        t46 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(XI_PTR(unsigned char *, t46) + (28), (uint32_t)(t45));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t46));
        t47 = (*out_edx);
        edx = t47;
    }
    if (xi_ld32(pnx_sp0 + (-8)) == xi_ld8(pnx_sp0 + (-15)) * xi_ld8(pnx_sp0 + (-16)) * 3u)
    {
        ecx = xi_ld8(pnx_sp0 + (-15)) * xi_ld8(pnx_sp0 + (-16)) * 3u;
        goto L_102ee190;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x57u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102ee16e: ;
    t48 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, t48) + (24), (uint32_t)(eax));
    ecx = t48;
L_102ee186: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t49 = (*out_edx);
    ecx = 1u;
    edx = t49;
L_102ee190: ;
    t50 = arg_0x4;
    t51 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t50));
    if ((int32_t)t51 <= 0)
    {
        eax = t50;
    }
    else
    {
        t52 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t52));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        *out_edx = edx;
        t53 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t54 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t53) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t55 = (*out_edx);
        eax = t54;
        edx = t55;
    }
    eax = (eax & 0xffffff00u) | 1u;
L_102ee1ac: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_102ee075: ;
    eax = eax & 0xffffff00u;
    goto L_102ee1ac;
L_102ee07c: ;
    if (xi_ld8(pnx_sp0 + (-22)) <= 2u) goto L_102ee0a5;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x58u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t28 = xi_ld8(pnx_sp0 + (-22));
    t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, t29) + (28), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    *out_eax = 1u;
    *out_edx = t29;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t30 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
    loc_2c = 1u;
    goto L_102ee0a3;
L_102ee15f: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x4cu));
    eax = loc_8 + 0xeu;
    goto L_102ee16e;
L_102ee175: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x4cu));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (24), (uint32_t)(loc_8));
    ecx = loc_8;
    goto L_102ee186;
    return eax;
}
