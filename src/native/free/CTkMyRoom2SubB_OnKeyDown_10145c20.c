/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10145c20 */
#define XI_TYPED
#include "CTkMyRoom2SubB_OnKeyDown_10145c20.h"
#include "send_mailbox_command_10145bc0.h"
#include "send_sendpost_command_10145bf0.h"

/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#ifdef XI_STACK
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, ...) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)(__VA_ARGS__)
#endif
uintptr_t CTkMyRoom2SubB_OnKeyDown(uint32_t pnx_entry, struct o_10145c20_1 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10145c20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10145c2b;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10145c20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10145c44;
        case 3:
            eax = (*out_eax);
            self = ((struct o_10145c20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10145c4a;
        case 4:
            eax = (*out_eax);
            self = ((struct o_10145c20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10145c52;
        case 5:
            eax = (*out_eax);
            self = ((struct o_10145c20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10145c55;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_10145c5a;
        case 7:
            eax = (*out_eax);
            self = ((struct o_10145c20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10145c5d;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_10145c62;
        default:
            break;
    }
E_10145c20:;
    if (((uint32_t)arg_0x4) != 6u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint32_t)(uint16_t)arg_0x4);
        goto L_10145c44;
    }
E_10145c2b:;
    t1 = self->a_0[0].f_8;
    arg_0x8 = 1u;
    arg_0x4 = t1;
    return CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(0, (uintptr_t)(&g_10621838), arg_0x4, arg_0x8, t1, in_edx, out_eax, out_edx);
L_10145c44:;
E_10145c44:;
    if (((uint16_t)eax) != 5u)
    {
        edx = in_edx;
        goto L_10145c62;
    }
E_10145c4a:;
    if (((uint32_t)((int16_t)((uint32_t)arg_0x8))) == 1u)
    {
        eax = ((uint32_t)((int16_t)((uint32_t)arg_0x8))) - 1u;
        goto L_10145c5d;
    }
    eax = ((uint32_t)((int16_t)((uint32_t)arg_0x8))) - 1u;
E_10145c52:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        edx = in_edx;
        goto L_10145c62;
    }
    eax = (uint32_t)eax - 1u;
E_10145c55:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t2 = ((XI_AT(-4) send_sendpost_command((struct o_10145bc0_0 *)self, out_eax, out_ecx, out_edx)), (*out_eax));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10145c5a:;
    *out_edx = edx;
    return eax;
L_10145c5d:;
E_10145c5d:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t4 = ((XI_AT(-4) send_mailbox_command((struct o_10145bc0_0 *)self, out_eax, out_ecx, out_edx)), (*out_eax));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_10145c62:;
E_10145c62:;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMyRoom2SubB_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkMyRoom2SubB_OnKeyDown(((a0) == 0x10145c2bu ? 1u : (a0) == 0x10145c44u ? 2u : (a0) == 0x10145c4au ? 3u : (a0) == 0x10145c52u ? 4u : (a0) == 0x10145c55u ? 5u : (a0) == 0x10145c5au ? 6u : (a0) == 0x10145c5du ? 7u : (a0) == 0x10145c62u ? 8u : 0u), (struct o_10145c20_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
