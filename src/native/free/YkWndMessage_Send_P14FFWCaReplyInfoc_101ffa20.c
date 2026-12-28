/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ffa20 */
#define XI_TYPED
#include "YkWndMessage_Send_P14FFWCaReplyInfoc_101ffa20.h"
#include "NetCellFont_GetRecordWordFwd_100db780.h"
#include "gcPMsgFriendCheck2_100f7680.h"

/* not converted yet: ChatLog_AddMessage7Code37B */
#ifdef XI_JUDGE32
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#ifdef XI_STACK
#define ChatLog_AddMessage7Code37B(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(ChatLog_AddMessage7Code37B)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define ChatLog_AddMessage7Code37B(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(ChatLog_AddMessage7Code37B)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t ChatLog_AddMessage7Code37B(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define ChatLog_AddMessage7Code37B(sp, ...) (ChatLog_AddMessage7Code37B)(__VA_ARGS__)
#endif
void YkWndMessage_Send_P14FFWCaReplyInfoc(uint32_t pnx_entry, struct o_101ffa20_1 *self, struct o_101ffa20_2 *arg1, uint32_t arg2, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_100f7680_0 *t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101ffa20_1 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101ffa29;
        case 2:
            eax = (*out_eax);
            self = ((struct o_101ffa20_1 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101ffa39;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101ffa20_1 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101ffaa3;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101ffa20_1 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101ffaaa;
        default:
            break;
    }
E_101ffa20:;
    if (g_10663ac8 == 0u)
    {
        goto L_101ffa39;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_10663ac8;
E_101ffa29:;
    ChatLog_AddMessage7Code37B(-8, g_10578158, 0x7au, 0u, in_df, 0u, 0u, edi, 0u, esi, 0u, 0u, 0u, 0u, 0x7au, 0u, 0u, out_eax, &pnx_callee_edx, 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101ffa39:;
E_101ffa39:;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&self->p_184);
    ecx = 0x12u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1 = ((struct o_100d9a40_v9 *)g_103601bc)->f_80;
    *out_eax = t1;
    t2 = arg1->f_18;
    t3 = (NetCellFont_GetRecordWordFwd(t1, eax, out_ecx, &pnx_callee_edx), 0u);
    t4 = (((((uint32_t)((uint8_t)t3)) << 8u) | (t2 & 0xf0000u)) << 8u) | ((uint16_t)t2);
    t5 = arg1->f_14;
    *out_eax = (uintptr_t)t5;
    t6 = (XI_AT(-36) gcPMsgFriendCheck2(t5, t4, 0u, (uintptr_t)c_101ffab0, (uint8_t)arg2, 0u));
    if (t6 == 0)
    {
    E_101ffaa3:;
        g_10663ac8 = (uint8_t)1u;
    }
E_101ffaaa:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef ChatLog_AddMessage7Code37B

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_Send_P14FFWCaReplyInfoc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a12) YkWndMessage_Send_P14FFWCaReplyInfoc(((a0) == 0x101ffa29u ? 1u : (a0) == 0x101ffa39u ? 2u : (a0) == 0x101ffaa3u ? 3u : (a0) == 0x101ffaaau ? 4u : 0u), (struct o_101ffa20_1 *)(uintptr_t)(a1), (struct o_101ffa20_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
