/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a1580 */
#define XI_TYPED
#include "RecvMessageTell_100a1580.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "FsTextInput_convertToString_101b7280.h"

uint32_t RecvMessageTell(uint32_t arg3, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_120 (*(uint32_t *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uint8_t *)(uintptr_t)(xi_my + (-260)))
#define l_103 (*(uint8_t *)(uintptr_t)(xi_my + (-259)))
#define l_102 (*(uint8_t *)(uintptr_t)(xi_my + (-258)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#else
    uint32_t l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_100013c0_t3 l_114;
    struct o_100013c0_t3 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_10005a40_v6732 l_108;
    uint8_t l_104;
    uint8_t l_103;
    uint8_t l_102;
    struct x_YmMcb l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t zf;
    l_108.f_0 = in_edi;
    l_10c.f_0 = 0u;
    l_110.f_0 = 0u;
    l_114.f_0 = 0x100u;
    l_118.f_0 = (uintptr_t)(&l_100);
    l_104 = (uint8_t)0xbfu;
    edi = arg3 + 0xcu;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    l_103 = (uint8_t)0u;
    t1 = (~ecx) - 1u;
    l_11c.f_0 = t1;
    l_120 = (uint32_t)(arg3 + 0xcu);
    t2 = g_10662d40;
    l_102 = (uint8_t)0u;
    (XI_AT(-292) FsTextInput_convertToString((struct o_101b7280_0 *)t2, 0x100u, 0u, 0u, arg3 + 0xcu, t1, (uintptr_t)(&l_100), out_edx));
    l_10c.f_0 = 0u;
    l_110.f_0 = 1u;
    l_114.f_0 = 0u;
    l_118.f_0 = (uintptr_t)(&l_104);
    l_11c.f_0 = (uintptr_t)(&l_100);
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = (uintptr_t)(&l_104);
    {
        pnx_callee_eax = (*out_eax);
        t3 = (uint32_t)(XI_AT(-288) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)g_10578158, 1u, 0u, (struct o_101273c0_2 *)(&l_100), (uintptr_t)(&l_104), 0u, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, (struct o_10127c00_1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
}

#undef l_100
#undef l_102
#undef l_103
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvMessageTell(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) RecvMessageTell((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
