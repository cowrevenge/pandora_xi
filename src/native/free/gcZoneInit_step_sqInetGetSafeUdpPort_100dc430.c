/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dc430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneInit_step_sqInetGetSafeUdpPort_100dc430.h"
#include "sqInetGetSafeUdpPort_10311245.h"

uint32_t gcZoneInit_step_sqInetGetSafeUdpPort(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100dc451u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100dc451;
    case 0x100dc456u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100dc456;
    case 0x100dc45eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100dc45e;
    case 0x100dc474u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100dc474;
    case 0x100dc47cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100dc47c;
    case 0x100dc481u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100dc481;
    case 0x100dc485u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100dc485;
    case 0x100dc48fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100dc48f;
    case 0x100dc4a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100dc4a5;
    case 0x100dc50eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100dc50e;
    case 0x100dc531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100dc531;
    case 0x100dc55fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100dc55f;
    case 0x100dc603u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100dc603;
    case 0x100dc619u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100dc619;
    case 0x100dc61eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100dc61e;
    case 0x100dc62eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100dc62e;
    case 0x100dc637u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_100dc637;
    default: break;
    }
E_100dc430:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    t1 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104ae8acu))) + (110532));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if ((int32_t)(t1 + 1u & 0x80000003u) >= 0)
    {
        eax = t1 + 1u & 0x80000003u;
        edx = (XI_GLOBAL(uint32_t, 0x104ae8acu));
        esi = t1;
    }
    else
    {
        eax = t1 + 1u & 0x80000003u;
        edx = (XI_GLOBAL(uint32_t, 0x104ae8acu));
        esi = t1;
E_100dc451:
        eax = (eax - 1u | 0xfffffffcu) + 1u;
    }
E_100dc456:
    if (esi == eax)
    {
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_100dc637;
    }
    ebx = in_ebx;
L_100dc45e: ;
E_100dc45e:
    if (xi_ld8(XI_PTR(unsigned char *, eax * 0x6bf0u + edx + 4u)) == 0u) goto L_100dc48f;
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax * 0x6bf0u + edx + 4u));
E_100dc474:
    if ((int32_t)(eax + 1u & 0x80000003u) >= 0)
    {
        eax = eax + 1u & 0x80000003u;
    }
    else
    {
        eax = eax + 1u & 0x80000003u;
E_100dc47c:
        eax = (eax - 1u | 0xfffffffcu) + 1u;
    }
E_100dc481:
    if (esi != eax) goto L_100dc45e;
E_100dc485:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_100dc48f: ;
E_100dc48f:
    if (eax * 0x6bf0u + edx == 0u)
    {
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_100dc637;
    }
    esi = eax * 0x6bf0u + edx;
E_100dc4a5:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x11u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    edi = esi;
    eax = 0u;
    ecx = 0x1afcu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, esi) + (4), (uint8_t)(2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032948cu)), 0x10u, 0u, 0u, 0u, 3u, 2u, 2u, 0x11u);   /* ws2_32.dll!socket */
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t2));
    *out_ecx = t3;
    *out_edx = t4;
    t5 = (sqInetGetSafeUdpPort(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
    *out_ecx = t6;
    *out_edx = t7;
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329480u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t5));   /* ws2_32.dll!htons */
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t11 = arg_0x4;
    xi_st16(XI_PTR(unsigned char *, t11) + (0), (uint16_t)((uint16_t)t8));
    *out_ecx = t9;
    *out_edx = t10;
    t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329474u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* ws2_32.dll!htonl */
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (27620), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10u));
    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st16(XI_PTR(unsigned char *, esi) + (27616), (uint16_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi + 0x6be0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t15));
    t16 = xi_ld16(XI_PTR(unsigned char *, t11) + (0));
    xi_st16(XI_PTR(unsigned char *, esi) + (27618), (uint16_t)((uint16_t)t16));
    *out_eax = t15;
    *out_ecx = t13;
    *out_edx = (t14 & 0xffff0000u) | t16;
    t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329454u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(esi + 0x6be0u), 0x10u);   /* ws2_32.dll!bind */
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if ((int32_t)t17 >= 0)
    {
        eax = t17;
        goto L_100dc55f;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
    ebx = esi + 0x6be0u;
    ebp = 0u;
    edi = t11;
L_100dc50e: ;
E_100dc50e:
    t20 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t20));
    *out_eax = eax;
    *out_ecx = t20;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329458u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t20));   /* ws2_32.dll!ntohs */
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t21 + 0x100u));
    *out_eax = t21 + 0x100u;
    *out_ecx = t22;
    *out_edx = t23;
    t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329480u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t21 + 0x100u));   /* ws2_32.dll!htons */
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)t24));
    if ((int32_t)(ebp + 1u) >= 100)
    {
        eax = t24;
        ecx = t25;
        goto L_100dc62e;
    }
    eax = t24;
    ecx = t25;
    edx = t26;
    ebp = ebp + 1u;
E_100dc531:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329474u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* ws2_32.dll!htonl */
    t28 = (*out_ecx);
    t29 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (27620), (uint32_t)(t27));
    t30 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st16(XI_PTR(unsigned char *, ebx) + (0), (uint16_t)(2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t30));
    t31 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    xi_st16(XI_PTR(unsigned char *, esi) + (27618), (uint16_t)((uint16_t)t31));
    *out_eax = t30;
    *out_ecx = t28;
    *out_edx = (t29 & 0xffff0000u) | t31;
    t32 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329454u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t30), (uint32_t)(uintptr_t)(ebx), 0x10u);   /* ws2_32.dll!bind */
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if ((int32_t)t32 < 0)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        ebp = ebp + 1u;
        goto L_100dc50e;
    }
    eax = t32;
L_100dc55f: ;
E_100dc55f:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1002u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t35 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t36 = (XI_GLOBAL(uint32_t, 0x1032945cu));
    arg_0x4 = (uint32_t)(0x1c138u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t36), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))), (uint32_t)(uintptr_t)(t35), 0xffffu, 0x1002u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))), 4u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1002u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t37 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t38 = (XI_GLOBAL(uint32_t, 0x10329460u));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t38), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t37), 0xffffu, 0x1002u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));   /* ws2_32.dll!getsockopt */
    t39 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1001u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t40 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    arg_0x4 = (uint32_t)(0x186a0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(4u));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t36), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t40), (uint32_t)(uintptr_t)(t40), 0xffffu, 0x1001u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))), 4u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1001u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t41 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t38), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t41), (uint32_t)(uintptr_t)(t41), 0xffffu, 0x1001u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t42 = (*out_ecx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x8004667eu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t43 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    arg_0x4 = (uint32_t)(1u);
    *out_eax = t43;
    *out_ecx = t42;
    t44 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329464u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t43), 0x8004667eu, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));   /* ws2_32.dll!ioctlsocket */
    t45 = (*out_ecx);
    if (t44 != 0u)
    {
        eax = t44;
        ecx = t45;
        goto L_100dc62e;
    }
E_100dc603:
    if ((int32_t)(xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104ae8acu))) + (110532)) + 1u & 0x80000003u) >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104ae8acu));
        ecx = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104ae8acu))) + (110532)) + 1u & 0x80000003u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104ae8acu));
        ecx = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104ae8acu))) + (110532)) + 1u & 0x80000003u;
E_100dc619:
        ecx = (ecx - 1u | 0xfffffffcu) + 1u;
    }
E_100dc61e:
    xi_st8(XI_PTR(unsigned char *, eax) + (110532), (uint8_t)((uint8_t)ecx));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return esi;
L_100dc62e: ;
E_100dc62e:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329484u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));   /* ws2_32.dll!closesocket */
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_100dc637: ;
E_100dc637:
    *out_ebx = loc_c;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_10;
    return 0u;
    return eax;
}
