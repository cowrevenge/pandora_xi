/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320ca8 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_open_osfhandle_10320ca8_10320ca8.h"
#include "free_alloc_osfhnd_10320a48_10320a48.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_set_osfhnd_10320b6b_10320b6b.h"
#include "free_unlock_fhandle_10320dae_10320dae.h"

uintptr_t free_open_osfhandle_10320ca8(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    struct o_100013c0_t3 *t12;
    uintptr_t t13;
    uint32_t t14;
    struct o_100013c0_t3 *t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_10320cb5;
        case 2:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_10320cb8;
        case 3:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_10320cbe;
        case 4:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_10320cc1;
        case 5:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_10320cc7;
        case 6:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_10320cca;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_10320cd7;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_10320ce6;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_10320ceb;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_10320cf0;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_10320cf5;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_10320cf8;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_10320d04;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_10320d17;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_10320d1c;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_10320d4b;
        default:
            break;
    }
    if ((arg2 & 8u) == 0u)
    {
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
    E_10320cb5:;
        ebx = (in_ebx & 0xffffff00u) | 0x20u;
    }
E_10320cb8:;
    if (((arg2 >> 8u) & 0x40u) != 0u)
    {
    E_10320cbe:;
        ebx = (ebx & 0xffffff00u) | ((uint8_t)(ebx | 0x80u));
    }
E_10320cc1:;
    if ((arg2 & 0x80u) != 0u)
    {
    E_10320cc7:;
        ebx = (ebx & 0xffffff00u) | ((uint8_t)(ebx | 0x10u));
    }
E_10320cca:;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-12, (uintptr_t)g_103290e8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10320ce6;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10320cd7:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = XI_CALL_AT(-12, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    {
        *out_ecx = t5;
        *out_edx = t6;
        t7 = (uint32_t)(XI_AT(-20) free_dosmaperr_10319c16(t4, (*out_eax), out_ecx, out_edx));
    }
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
L_10320d17:;
E_10320d17:;
    eax = 0xffffffffu;
L_10320d4b:;
E_10320d4b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_10320ce6:;
E_10320ce6:;
    if (eax != 2u)
    {
    E_10320cf0:;
        if (eax == 3u)
        {
        E_10320cf5:;
            ebx = (ebx & 0xffffff00u) | ((uint8_t)(ebx | 8u));
        }
    }
    else
    {
    E_10320ceb:;
        ebx = (ebx & 0xffffff00u) | ((uint8_t)(ebx | 0x40u));
    }
E_10320cf8:;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)((struct o_10315ed6_2 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_10315ed6_2 *)(*out_eax));
        t9 = (XI_AT(-16) free_alloc_osfhnd_10320a48(0u, (void *)ecx, (*out_ebp), (*out_ebx), reg_edi, edx, (*out_esi), (struct o_10320a48_7 *)(*out_ebp), (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (uint32_t)(*out_ecx);
    t11 = (uint32_t)(*out_edx);
    if (t9 != 0xffffffffu)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        esi = t9;
        goto L_10320d1c;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_10320d04:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t12 = ((XI_AT(-16) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    t12->f_0 = 0x18u;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t13;
        *out_edx = t14;
        t15 = ((XI_AT(-16) free_doserrno_10319c92(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t16 = (uint32_t)(*out_edx);
    t15->f_0 = 0u;
    eax = (uintptr_t)t15;
    edx = t16;
    goto L_10320d17;
L_10320d1c:;
E_10320d1c:;
    (XI_AT(-24) free_set_osfhnd_10320b6b(0u, esi, arg1, (*out_eax), (*out_ebx), reg_edi, edx, (*out_esi), (*out_ebx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t17 = (*out_edx);
    t18 = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)esi) >> 5u))) * XI_BY(4, 8)));
    *(uint8_t *)((unsigned char *)t18 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)esi & 0x1fu)) * XI_BY(36, 40)) = (uint8_t)((uint8_t)(ebx | 1u));
    free_unlock_fhandle_10320dae(esi, t17, out_edx);
    t19 = (*out_edx);
    eax = esi;
    edx = t19;
    goto L_10320d4b;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_open_osfhandle_10320ca8(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) free_open_osfhandle_10320ca8(((a0) == 0x10320cb5u ? 1u : (a0) == 0x10320cb8u ? 2u : (a0) == 0x10320cbeu ? 3u : (a0) == 0x10320cc1u ? 4u : (a0) == 0x10320cc7u ? 5u : (a0) == 0x10320ccau ? 6u : (a0) == 0x10320cd7u ? 7u : (a0) == 0x10320ce6u ? 8u : (a0) == 0x10320cebu ? 9u : (a0) == 0x10320cf0u ? 10u : (a0) == 0x10320cf5u ? 11u : (a0) == 0x10320cf8u ? 12u : (a0) == 0x10320d04u ? 13u : (a0) == 0x10320d17u ? 14u : (a0) == 0x10320d1cu ? 15u : (a0) == 0x10320d4bu ? 16u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
