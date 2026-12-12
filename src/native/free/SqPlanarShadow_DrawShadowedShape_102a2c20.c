/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a2c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqPlanarShadow_DrawShadowedShape_102a2c20.h"

void SqPlanarShadow_DrawShadowedShape(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102a2c44u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2c44;
    case 0x102a2c54u: ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2c54;
    case 0x102a2c5cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2c5c;
    case 0x102a2c61u: ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2c61;
    case 0x102a2c65u: ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2c65;
    case 0x102a2c6cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2c6c;
    case 0x102a2c6fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2c6f;
    case 0x102a2c74u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2c74;
    case 0x102a2c7bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2c7b;
    case 0x102a2c82u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2c82;
    case 0x102a2c8bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2c8b;
    case 0x102a2c9fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2c9f;
    case 0x102a2cabu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2cab;
    case 0x102a2cb6u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2cb6;
    case 0x102a2cbdu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2cbd;
    case 0x102a2cc2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2cc2;
    case 0x102a2cc9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2cc9;
    case 0x102a2cd0u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a2cd0;
    default: break;
    }
E_102a2c20:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64))));
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    *out_edx = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));

    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1028f610u)(arg1, t1, 1u);
    t3 = in_ecx;
    t4 = in_edx;
    ecx = t3;
    edx = t4;
    ebx = arg3 * 0x30u + t2;
E_102a2c44:
    if (arg4 != 1u)
    {
E_102a2c61:
        if (arg4 != 0u)
        {
            eax = arg4;
        }
        else
        {
E_102a2c65:
            *out_eax = arg4;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

            t8 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102a2a50u)(arg1, arg3);
            t9 = in_ecx;
            t10 = in_edx;
            eax = t8;
            ecx = t9;
            edx = t10;
E_102a2c6c: ;
        }
    }
    else
    {
E_102a2c54:
        *out_eax = arg4;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

        t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a2a70u)(arg1, arg3, arg2);
        t6 = in_ecx;
        t7 = in_edx;
        eax = t5;
        ecx = t6;
        edx = t7;
E_102a2c5c: ;
    }
E_102a2c6f:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    t11 = ((uint32_t (*)(void))(uintptr_t)0x10283010u)();
    t12 = in_ecx;
    t13 = in_edx;
    eax = t11;
    ecx = t12;
    edx = t13;
E_102a2c74:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    t14 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10283f90u)(0x14u);
    t15 = in_ecx;
    t16 = in_edx;
    eax = t14;
    ecx = t15;
    edx = t16;
E_102a2c7b:
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));

    ((uint32_t (*)(uint32_t))(uintptr_t)0x10282490u)(0u);
    t17 = in_ecx;
    t18 = in_edx;
    ecx = t17;
    edx = t18;
E_102a2c82:
    t19 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));

    ((uint32_t (*)(uint32_t))(uintptr_t)0x10283e20u)(t19);
E_102a2c8b:
    t20 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (36))))) + (36));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (36))));
    *out_ecx = t20;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    t21 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (36))));
    t22 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));

    t23 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102972f0u)(t20);
    t24 = in_ecx;
    t25 = in_edx;
    eax = t23;
    ecx = t24;
    edx = t25;
E_102a2c9f:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));

    t26 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10284b40u)(0x20000000u, 0u);
    t27 = in_ecx;
    eax = t26;
    ecx = t27;
E_102a2cab:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t28 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));

    t29 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10285870u)(t28);
    t30 = in_ecx;
    t31 = in_edx;
    eax = t29;
    ecx = t30;
    edx = t31;
E_102a2cb6:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));

    t32 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10281c40u)(0xffffffffu);
    t33 = in_ecx;
    t34 = in_edx;
    eax = t32;
    ecx = t33;
    edx = t34;
E_102a2cbd:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));

    t35 = ((uint32_t (*)(void))(uintptr_t)0x10283240u)();
    t36 = in_ecx;
    t37 = in_edx;
    eax = t35;
    ecx = t36;
    edx = t37;
E_102a2cc2:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));

    t38 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10283f90u)(0xffffffecu);
    t39 = in_ecx;
    t40 = in_edx;
    eax = t38;
    ecx = t39;
    edx = t40;
E_102a2cc9:
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));

    ((uint32_t (*)(uint32_t))(uintptr_t)0x10282490u)(1u);
E_102a2cd0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
