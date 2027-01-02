/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10315e3c */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_close_lk_10315e3c_10315e3c.h"
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_free_osfhnd_10320be7_10320be7.h"
#include "free_get_osfhandle_10320c66_10320c66.h"

uintptr_t free_close_lk_10315e3c(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10315e4e;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10315e53;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10315e58;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10315e6e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10315e80;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10315e8a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10315e8c;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10315eae;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10315eba;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10315ebc;
        default:
            break;
    }
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = ((XI_AT(-16) free_get_osfhandle_10320c66(arg1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0xffffffffu)
    {
        eax = t1;
        ecx = arg1;
        edx = t2;
        goto L_10315e8a;
    }
    eax = t1;
    edx = t2;
E_10315e4e:;
    if (arg1 == 1u)
    {
        goto L_10315e58;
    }
E_10315e53:;
    if (arg1 != 2u)
    {
        ecx = arg1;
        goto L_10315e6e;
    }
L_10315e58:;
E_10315e58:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = arg1;
        *out_edx = edx;
        t3 = ((XI_AT(-16) free_get_osfhandle_10320c66(2u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t4;
        *out_edx = t5;
        t6 = ((XI_AT(-20) free_get_osfhandle_10320c66(1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (uint32_t)(*out_edx);
    if (t6 == t3)
    {
        eax = t6;
        ecx = 2u;
        edx = t7;
        goto L_10315e8a;
    }
    eax = t6;
    ecx = 2u;
    edx = t7;
L_10315e6e:;
E_10315e6e:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = ((XI_AT(-16) free_get_osfhandle_10320c66(arg1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (uint32_t)(*out_edx);
    *out_ecx = arg1;
    *out_edx = t9;
    t10 = XI_CALL_AT(-8, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t8);
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    if (t10 != 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_10315e8a;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_10315e80:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = XI_CALL_AT(-8, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    edi = t13;
L_10315e8c:;
E_10315e8c:;
    (XI_AT(-16) free_free_osfhnd_10320be7(0u, arg1, (*out_eax), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t16 = (uint32_t)(*out_edx);
    t17 = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
    *(uint8_t *)((unsigned char *)t17 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg1 & 0x1fu)) * XI_BY(36, 40)) = (uint8_t)0u;
    if (edi == 0)
    {
        edx = t16;
    E_10315eba:;
        eax = 0u;
    }
    else
    {
        eax = t17;
        edx = t16;
    E_10315eae:;
        *out_eax = eax;
        {
            *out_ecx = ((uint32_t)arg1 & 0x1fu) * 9u;
            *out_edx = edx;
            t18 = (uint32_t)(XI_AT(-16) free_dosmaperr_10319c16(edi, (*out_eax), out_ecx, out_edx));
        }
        t19 = (uint32_t)(*out_edx);
        eax = 0xffffffffu;
        edx = t19;
    }
E_10315ebc:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10315e8a:;
E_10315e8a:;
    edi = 0u;
    goto L_10315e8c;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_close_lk_10315e3c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) free_close_lk_10315e3c(((a0) == 0x10315e4eu ? 1u : (a0) == 0x10315e53u ? 2u : (a0) == 0x10315e58u ? 3u : (a0) == 0x10315e6eu ? 4u : (a0) == 0x10315e80u ? 5u : (a0) == 0x10315e8au ? 6u : (a0) == 0x10315e8cu ? 7u : (a0) == 0x10315eaeu ? 8u : (a0) == 0x10315ebau ? 9u : (a0) == 0x10315ebcu ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
