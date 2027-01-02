/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031f155 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_lseek_lk_1031f155_1031f155.h"
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_get_osfhandle_10320c66_10320c66.h"

uintptr_t free_lseek_lk_1031f155(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t2;
    struct o_100013c0_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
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
            goto E_1031f167;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031f174;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031f18c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031f194;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031f196;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031f19a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031f1a1;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031f1a6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031f1c5;
        default:
            break;
    }
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = ((XI_AT(-16) free_get_osfhandle_10320c66(arg1, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0xffffffffu)
    {
        eax = t1;
        edx = t2;
        goto L_1031f174;
    }
    eax = t1;
    edx = t2;
E_1031f167:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = arg1;
        *out_edx = edx;
        t3 = ((XI_AT(-12) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t4 = (uint32_t)(*out_edx);
    t3->f_0 = 9u;
    eax = (uintptr_t)t3;
    edx = t4;
L_1031f1a1:;
E_1031f1a1:;
    eax = 0xffffffffu;
L_1031f1c5:;
E_1031f1c5:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1031f174:;
E_1031f174:;
    *out_eax = eax;
    *out_ecx = arg1;
    *out_edx = edx;
    t5 = XI_CALL_AT(-8, (uintptr_t)g_103292b4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)arg2, (uintptr_t)0u, (uintptr_t)arg3);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 != 0xffffffffu)
    {
        ecx = t6;
        edx = t7;
        edi = t5;
    E_1031f194:;
        eax = 0u;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        edi = t5;
    E_1031f18c:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = XI_CALL_AT(-8, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
E_1031f196:;
    if (eax == 0)
    {
        goto L_1031f1a6;
    }
E_1031f19a:;
    *out_eax = eax;
    {
        *out_ecx = ecx;
        *out_edx = edx;
        t11 = (uint32_t)(XI_AT(-16) free_dosmaperr_10319c16(eax, (*out_eax), out_ecx, out_edx));
    }
    t12 = (uint32_t)(*out_edx);
    eax = t11;
    edx = t12;
    goto L_1031f1a1;
L_1031f1a6:;
E_1031f1a6:;
    t13 = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
    *(uint8_t *)((unsigned char *)t13 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg1 & 0x1fu)) * XI_BY(36, 40)) = (uint8_t)((*(uint8_t *)((unsigned char *)t13 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg1 & 0x1fu)) * XI_BY(36, 40))) & 0xfdu);
    eax = edi;
    goto L_1031f1c5;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_lseek_lk_1031f155(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) free_lseek_lk_1031f155(((a0) == 0x1031f167u ? 1u : (a0) == 0x1031f174u ? 2u : (a0) == 0x1031f18cu ? 3u : (a0) == 0x1031f194u ? 4u : (a0) == 0x1031f196u ? 5u : (a0) == 0x1031f19au ? 6u : (a0) == 0x1031f1a1u ? 7u : (a0) == 0x1031f1a6u ? 8u : (a0) == 0x1031f1c5u ? 9u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
