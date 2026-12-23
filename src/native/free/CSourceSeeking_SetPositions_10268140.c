/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10268140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CSourceSeeking_SetPositions_10268140.h"

uint32_t CSourceSeeking_SetPositions(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t al_m4;
    uint32_t eax;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-8);
    switch (pnx_entry)
    {
    case 0x10268163u: in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10268163;
    case 0x1026816au: eax = (*out_eax); ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1026816a;
    case 0x10268177u: in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10268177;
    case 0x1026817bu: eax = (*out_eax); ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1026817b;
    case 0x10268188u: in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10268188;
    case 0x1026818cu: ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1026818c;
    case 0x10268193u: eax = (*out_eax); ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10268193;
    case 0x102681a0u: in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102681a0;
    case 0x102681a5u: in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102681a5;
    case 0x102681aau: eax = (*out_eax); ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102681aa;
    case 0x102681b7u: eax = (*out_eax); ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102681b7;
    case 0x102681d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102681d1;
    case 0x102681e1u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102681e1;
    case 0x102681e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102681e6;
    case 0x102681f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102681f9;
    case 0x102681feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102681fe;
    case 0x1026820eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1026820e;
    case 0x10268213u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10268213;
    case 0x1026822bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1026822b;
    case 0x10268230u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10268230;
    case 0x10268243u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10268243;
    case 0x10268254u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10268254;
    case 0x1026825bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1026825b;
    case 0x10268263u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10268263;
    case 0x1026826au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); al_m4 = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1026826a;
    default: break;
    }
E_10268140:
    if (arg5 == 0u) goto L_10268188;
E_10268163:
    if (arg4 != 0u) goto L_10268177;
E_1026816a:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg3;
    return 0x80004003u;
L_10268177: ;
E_10268177:
    if ((arg5 & 3u) == arg5) goto L_10268188;
E_1026817b:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg3;
    return 0x80070057u;
L_10268188: ;
E_10268188:
    if (arg3 == 0u)
    {
        ecx = arg5;
        goto L_102681b7;
    }
E_1026818c:
    if (arg2 != 0u) goto L_102681a0;
E_10268193:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg3;
    return 0x80004003u;
L_102681a0: ;
E_102681a0:
    if ((arg3 & 3u) == 1u)
    {
        ecx = arg2;
        goto L_102681b7;
    }
E_102681a5:
    if ((arg3 & 3u) == 2u)
    {
        ecx = arg2;
        goto L_102681b7;
    }
E_102681aa:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg3;
    return 0x80070057u;
L_102681b7: ;
E_102681b7:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    *out_ecx = ecx;
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));   /* kernel32.dll!EnterCriticalSection */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((arg3 & 3u) != 1u)
    {
        ecx = t2;
        edx = t3;
        al_m4 = t1;
E_102681e1:
        if ((arg3 & 3u) == 2u)
        {
E_102681e6:
            t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
            t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
            t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
            xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t6));
            t9 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
            xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) + t9 + (t7 + t8 < t8)));
            ecx = t7;
            edx = t9;
        }
    }
    else
    {
        al_m4 = t1;
E_102681d1:
        t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t4));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t5));
        ecx = t4;
        edx = t5;
    }
E_102681f9:
    if ((arg5 & 3u) != 1u)
    {
E_1026820e:
        if ((arg5 & 3u) != 3u)
        {
E_1026822b:
            if ((arg5 & 3u) == 2u)
            {
E_10268230:
                t18 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
                t19 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
                t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
                xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t18));
                t21 = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
                xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t21 + xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) + (t19 + t20 < t20)));
                ecx = t19;
                edx = t21;
            }
        }
        else
        {
E_10268213:
            t12 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
            t13 = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
            t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
            t15 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
            t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
            xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t12));
            t17 = t13 + t14 + (t15 + t16 < t16);
            xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t17));
            ecx = t12;
            edx = t17;
        }
    }
    else
    {
E_102681fe:
        t10 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
        xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t10));
        t11 = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
        xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t11));
        ecx = t10;
        edx = t11;
    }
E_10268243:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(al_m4));   /* kernel32.dll!LeaveCriticalSection */
    t22 = (*out_edx);
    if ((arg5 & 3u) == 0u)
    {
        eax = 0u;
        edx = t22;
    }
    else
    {
E_10268254:
        *out_eax = 0u;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t23 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
E_1026825b:
    if ((arg3 & 3u) != 0u)
    {
E_10268263:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_edx = edx;
        t26 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (80))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
E_1026826a:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
    return eax;
}
