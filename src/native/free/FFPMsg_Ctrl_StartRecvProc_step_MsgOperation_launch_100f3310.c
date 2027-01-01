/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f3310 */
#define XI_TYPED
#include "FFPMsg_Ctrl_StartRecvProc_step_MsgOperation_launch_100f3310.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"

/* not converted yet: FFMsg_MsgOperation_launch */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation_launch_100f31c0.h"
#ifdef XI_STACK
#define FFMsg_MsgOperation_launch(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation_launch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define FFMsg_MsgOperation_launch(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation_launch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t FFMsg_MsgOperation_launch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FFMsg_MsgOperation_launch(sp, ...) (FFMsg_MsgOperation_launch)(__VA_ARGS__)
#endif
uintptr_t FFPMsg_Ctrl_StartRecvProc_step_MsgOperation_launch(uint32_t pnx_entry, struct o_100f3310_1 *self, uintptr_t arg1, uint32_t arg2, struct o_100f27e0_2 *arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100f3310_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f334b;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f3355;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f336b;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f3377;
        default:
            break;
    }
E_100f3310:;
    self->f_0 = arg1;
    self->f_104c = 0u;
    self->f_1050 = 0u;
    self->f_1048 = 0u;
    self->f_c5 = (uint8_t)1u;
    self->f_c6 = (uint8_t)0u;
    *out_eax = arg1;
    t1 = FFMsg_MsgOperation_launch(-16, (uintptr_t)self, (uintptr_t)arg3, 0u, 0u, in_edx, 0u, out_eax, &pnx_callee_ecx, out_edx);
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        goto L_100f3355;
    }
E_100f334b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return 0x10u;
L_100f3355:;
E_100f3355:;
    self->f_88 = (uint8_t)0u;
    *out_eax = eax;
    t3 = (XI_AT(-16) FFMsg_fn_100f32b0(0u, (struct o_100f32b0_1 *)self, (struct o_100013c0_t3 *)(&g_103622dc), in_edi, edx, in_esi, (struct o_100f32b0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
    }
    else
    {
        eax = t3;
        edx = t4;
    E_100f336b:;
        self->f_1058 = (uint16_t)((uint16_t)arg2);
    }
E_100f3377:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return eax;
    return eax;
}

#undef FFMsg_MsgOperation_launch
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_Ctrl_StartRecvProc_step_MsgOperation_launch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a10) FFPMsg_Ctrl_StartRecvProc_step_MsgOperation_launch(((a0) == 0x100f334bu ? 1u : (a0) == 0x100f3355u ? 2u : (a0) == 0x100f336bu ? 3u : (a0) == 0x100f3377u ? 4u : 0u), (struct o_100f3310_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_100f27e0_2 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_100f3310_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
