/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6aa0 */
#define XI_TYPED
#include "FFMsgSubN_state_step_begin_file_read_100f6aa0.h"
#include "pol_viewer_api_slot_1fc_1030ff1b.h"

/* not converted yet: FFMsg_MsgOperation_InitMessageRecvOperation */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation_InitMessageRecvOperation_100f3240.h"
#ifdef XI_STACK
#define FFMsg_MsgOperation_InitMessageRecvOperation(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation_InitMessageRecvOperation)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define FFMsg_MsgOperation_InitMessageRecvOperation(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation_InitMessageRecvOperation)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t FFMsg_MsgOperation_InitMessageRecvOperation(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FFMsg_MsgOperation_InitMessageRecvOperation(sp, ...) (FFMsg_MsgOperation_InitMessageRecvOperation)(__VA_ARGS__)
#endif
/* not converted yet: FFMsgSubN_state_step_begin_file_read_inner_step */
#ifdef XI_JUDGE32
#include "FFMsgSubN_state_step_begin_file_read_inner_step_100f44b0.h"
#ifdef XI_STACK
#define FFMsgSubN_state_step_begin_file_read_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(FFMsgSubN_state_step_begin_file_read_inner_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define FFMsgSubN_state_step_begin_file_read_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(FFMsgSubN_state_step_begin_file_read_inner_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t FFMsgSubN_state_step_begin_file_read_inner_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FFMsgSubN_state_step_begin_file_read_inner_step(sp, ...) (FFMsgSubN_state_step_begin_file_read_inner_step)(__VA_ARGS__)
#endif
uintptr_t FFMsgSubN_state_step_begin_file_read(uint32_t pnx_entry, void *self, struct o_100f6aa0_2 *arg1, uintptr_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uint32_t loc_10;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_100f6ab8;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_100f6acd;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_100f6ad4;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            goto E_100f6ad7;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100f6ae6;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100f6aed;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100f6af5;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100f6aff;
        case 9:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100f6b07;
        case 10:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100f6b10;
        case 11:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_100f6b12;
        default:
            break;
    }
E_100f6aa0:;
    l_4 = (uintptr_t)self;
    l_8 = in_ebx;
    l_c = in_esi;
    l_10 = in_edi;
    l_4 = 0u;
    if (arg2 != 0)
    {
        edx = in_edx;
        loc_4 = 0u;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
    E_100f6ab8:;
        l_14 = 0u;
        l_18 = 0x200u;
        l_1c = (uintptr_t)(&arg1->f_e48);
        l_20 = 1u;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (pol_viewer_api_slot_1fc(((void *)(*out_ecx)), (uint32_t)edx), 0u);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    E_100f6acd:;
        if (((int32_t)((uint32_t)eax)) > 0)
        {
            loc_4 = l_4;
            loc_8 = l_8;
            loc_c = l_c;
            loc_10 = l_10;
        }
        else
        {
        E_100f6ad4:;
            arg1->f_e48 = (uint8_t)0u;
            loc_4 = l_4;
            loc_8 = l_8;
            loc_c = l_c;
            loc_10 = l_10;
        }
    }
E_100f6ad7:;
    l_14 = 0u;
    l_18 = (uintptr_t)(&l_4);
    l_1c = arg2;
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = (uint32_t)edx;
    t3 = ((uint32_t)FFMsgSubN_state_step_begin_file_read_inner_step(-32, 0x0u, (uintptr_t)((void *)(*out_ecx)), arg2, (uintptr_t)(&l_4), 0u, (uint32_t)edx, (uint32_t)esi, 0u, (uint32_t)esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
E_100f6ae6:;
    if (((uint32_t)eax) != 0x17u)
    {
        esi = (uint32_t)eax;
        goto L_100f6b10;
    }
    esi = (uint32_t)eax;
E_100f6aed:;
    if (l_4 != 0)
    {
        eax = l_4;
        goto L_100f6aff;
    }
E_100f6af5:;
    *out_ebx = l_8;
    *out_esi = l_c;
    *out_edi = l_10;
    *out_edx = edx;
    return 0x10u;
L_100f6aff:;
E_100f6aff:;
    l_14 = eax;
    *out_eax = eax;
    t5 = ((uint32_t)FFMsg_MsgOperation_InitMessageRecvOperation(-24, 0x0u, (uintptr_t)arg1, eax, in_edi, edx, esi, esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
E_100f6b07:;
    if (((uint32_t)eax) == 0u)
    {
        eax = 0x10u;
        goto L_100f6b12;
    }
L_100f6b10:;
E_100f6b10:;
    eax = esi;
L_100f6b12:;
E_100f6b12:;
    *out_ebx = l_8;
    *out_esi = l_c;
    *out_edi = l_10;
    *out_edx = edx;
    return eax;
    return eax;
}

#undef FFMsg_MsgOperation_InitMessageRecvOperation
#undef FFMsgSubN_state_step_begin_file_read_inner_step
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsgSubN_state_step_begin_file_read(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) FFMsgSubN_state_step_begin_file_read(((a0) == 0x100f6ab8u ? 1u : (a0) == 0x100f6acdu ? 2u : (a0) == 0x100f6ad4u ? 3u : (a0) == 0x100f6ad7u ? 4u : (a0) == 0x100f6ae6u ? 5u : (a0) == 0x100f6aedu ? 6u : (a0) == 0x100f6af5u ? 7u : (a0) == 0x100f6affu ? 8u : (a0) == 0x100f6b07u ? 9u : (a0) == 0x100f6b10u ? 10u : (a0) == 0x100f6b12u ? 11u : 0u), (void *)(uintptr_t)(a1), (struct o_100f6aa0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
