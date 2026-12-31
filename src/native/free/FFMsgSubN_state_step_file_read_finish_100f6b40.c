/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6b40 */
#define XI_TYPED
#include "FFMsgSubN_state_step_file_read_finish_100f6b40.h"
#include "pol_viewer_api_slot_fb0_1031108d.h"
#include "pol_viewer_api_slot_fb4_10311098.h"
#include "pol_viewer_api_slot_fb8_103110a3.h"

uint32_t FFMsgSubN_state_step_file_read_finish(uint32_t pnx_entry, struct o_100f6b40_1 *arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    void *t3;
    uint32_t t4;
    void *t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f6b50;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f6b57;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f6b60;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f6b69;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f6b89;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f6b92;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f6b9b;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f6bae;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f6bb7;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f6bc0;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f6bd3;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f6bdf;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100f6be8;
        default:
            break;
    }
E_100f6b40:;
    if (arg2 > 3u)
    {
        goto L_100f6be8;
    }
E_100f6b50:;
    switch (arg2)
    {
        case 3:
            goto L_100f6b57;
        case 0:
            goto L_100f6b60;
        case 1:
            goto L_100f6b69;
        case 2:
            goto L_100f6bdf;
        default:
            XI_TRAP(0x0f6b50u, "switch");
    }
    return 0;
L_100f6b57:;
E_100f6b57:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 3u;
L_100f6b60:;
E_100f6b60:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x16u;
L_100f6b69:;
E_100f6b69:;
    t2 = arg1->f_bc;
    t3 = arg1->f_a4;
    arg1->f_208 = (uint8_t)0u;
    *out_eax = t2;
    *out_ecx = (uintptr_t)t3;
    *out_edx = in_edx;
    t4 = (pol_viewer_api_slot_fb8(((void *)(*out_ecx)), edx), 0u);
    t5 = ((void *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_100f6b89:;
    if (eax != 0u)
    {
        ebx = eax;
        goto L_100f6b9b;
    }
E_100f6b92:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x10u;
L_100f6b9b:;
E_100f6b9b:;
    t7 = arg1->f_d0;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = t7;
    t8 = (pol_viewer_api_slot_fb0(((void *)(*out_ecx)), edx), 0u);
    t9 = (uintptr_t)((void *)(*out_ecx));
    t10 = (uint32_t)(*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_100f6bae:;
    if (arg1->f_208 == 0u)
    {
        goto L_100f6bc0;
    }
E_100f6bb7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x17u;
L_100f6bc0:;
E_100f6bc0:;
    t11 = arg1->f_d0;
    *out_edx = edx;
    (pol_viewer_api_slot_fb4(((void *)(*out_ecx)), edx), 0u);
    t12 = (uint32_t)(*out_edx);
    edx = t12;
E_100f6bd3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x17u;
L_100f6bdf:;
E_100f6bdf:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 6u;
L_100f6be8:;
E_100f6be8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x15u;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsgSubN_state_step_file_read_finish(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) FFMsgSubN_state_step_file_read_finish(((a0) == 0x100f6b50u ? 1u : (a0) == 0x100f6b57u ? 2u : (a0) == 0x100f6b60u ? 3u : (a0) == 0x100f6b69u ? 4u : (a0) == 0x100f6b89u ? 5u : (a0) == 0x100f6b92u ? 6u : (a0) == 0x100f6b9bu ? 7u : (a0) == 0x100f6baeu ? 8u : (a0) == 0x100f6bb7u ? 9u : (a0) == 0x100f6bc0u ? 10u : (a0) == 0x100f6bd3u ? 11u : (a0) == 0x100f6bdfu ? 12u : (a0) == 0x100f6be8u ? 13u : 0u), (struct o_100f6b40_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
