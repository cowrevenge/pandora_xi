/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c09b0 */
#define XI_TYPED
#include "TextInputFiles_CreateDirAndWait_101c09b0.h"
#include "TextInputFiles_SignalMember8_1019fab0.h"
#include "TextInputFiles_WaitEvent18At8_1019fa90.h"
#include "pol_viewer_api_slot_11b8_1031139a.h"
#include "pol_viewer_api_slot_11bc_103113a5.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"

uintptr_t TextInputFiles_CreateDirAndWait(uint32_t pnx_entry, struct o_101c09b0_1 *self, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_101c09b0_1 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_218 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct o_1008db40_v732 *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_100013c0_t3 l_218;
    struct o_10005a40_v6732 l_214;
    struct o_10005a40_v6732 l_210;
    struct o_100013c0_t3 l_20c;
    struct o_100013c0_t3 l_208;
    struct o_10005a40_v6732 l_204;
    struct o_1008db40_v732 l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_20c;
    uintptr_t t1;
    void *t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    void *t14;
    uint32_t t15;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    void *t5;
    uint32_t t6;
    void *t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_20c = l_20c.f_0;
            in_edi = l_208.f_0;
            in_ebx = l_204.f_0;
            *out_ebx = l_204.f_0;
            *out_edi = l_208.f_0;
            goto E_101c09cd;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_20c = l_20c.f_0;
            goto E_101c09dd;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_101c09e8;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_20c = l_20c.f_0;
            goto E_101c09f4;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_20c = l_20c.f_0;
            goto E_101c09fd;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_101c0a08;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_20c = l_20c.f_0;
            goto E_101c0a14;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20c = l_20c.f_0;
            goto E_101c0a15;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101c0a1b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101c0a24;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101c0a2f;
        default:
            break;
    }
    l_204.f_0 = in_ebx;
    l_208.f_0 = in_edi;
    l_20c.f_0 = 1u;
    l_210.f_0 = 0x1ffu;
    l_214.f_0 = (uintptr_t)(&l_200);
    l_218.f_0 = 0x21u;
    *out_eax = (uintptr_t)(&l_200);
    *out_edx = in_edx;
    t1 = sqPlayOnlineGetDirectoryName(((void *)(*out_ecx)), (*out_edx));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_101c09cd:;
    l_20c.f_0 = 0u;
    l_210.f_0 = (uintptr_t)(&l_200);
    *out_eax = eax;
    *out_edx = edx;
    t3 = XI_CALL_AT(-520, (uintptr_t)g_10329208, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_200), (uintptr_t)0u);
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
E_101c09dd:;
    *out_eax = eax;
    t5 = self->f_1f0;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)t5;
        *out_edx = edx;
        t6 = (TextInputFiles_WaitEvent18At8(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t7 = ((void *)(*out_ecx));
    t8 = (uint32_t)(*out_edx);
    eax = t6;
    ecx = (uintptr_t)t7;
    edx = t8;
E_101c09e8:;
    l_20c.f_0 = 0x14000u;
    l_210.f_0 = 1u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t9 = pol_viewer_api_slot_11bc(((void *)(*out_ecx)), (*out_edx));
    t10 = ((void *)(*out_ecx));
    t11 = (uint32_t)(*out_edx);
    eax = t9;
    ecx = (uintptr_t)t10;
    edx = t11;
E_101c09f4:;
    if (((int32_t)eax) >= 0)
    {
        edi = eax;
        goto L_101c0a14;
    }
E_101c09fd:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self->f_1f0;
        *out_edx = edx;
        t12 = (TextInputFiles_SignalMember8(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t12;
E_101c0a08:;
    *out_ebx = l_204.f_0;
    *out_esi = in_esi;
    *out_edi = l_208.f_0;
    return 0xffffffffu;
L_101c0a14:;
E_101c0a14:;
    l_20c.f_0 = in_esi;
    loc_20c = in_esi;
L_101c0a15:;
E_101c0a15:;
    l_210.f_0 = edi;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t13 = pol_viewer_api_slot_11b8(((void *)(*out_ecx)), (*out_edx));
    t14 = ((void *)(*out_ecx));
    t15 = (uint32_t)(*out_edx);
    eax = t13;
    ecx = (uintptr_t)t14;
    edx = t15;
E_101c0a1b:;
    if (eax == 0)
    {
        loc_20c = l_20c.f_0;
        goto L_101c0a15;
    }
    esi = eax;
E_101c0a24:;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self->f_1f0;
        *out_edx = edx;
        (TextInputFiles_SignalMember8(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
E_101c0a2f:;
    *out_ebx = l_204.f_0;
    *out_esi = l_20c.f_0;
    *out_edi = l_208.f_0;
    return esi;
}

#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_CreateDirAndWait(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) TextInputFiles_CreateDirAndWait(((a0) == 0x101c09cdu ? 1u : (a0) == 0x101c09ddu ? 2u : (a0) == 0x101c09e8u ? 3u : (a0) == 0x101c09f4u ? 4u : (a0) == 0x101c09fdu ? 5u : (a0) == 0x101c0a08u ? 6u : (a0) == 0x101c0a14u ? 7u : (a0) == 0x101c0a15u ? 8u : (a0) == 0x101c0a1bu ? 9u : (a0) == 0x101c0a24u ? 10u : (a0) == 0x101c0a2fu ? 11u : 0u), (struct o_101c09b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_101c09b0_1 *)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
