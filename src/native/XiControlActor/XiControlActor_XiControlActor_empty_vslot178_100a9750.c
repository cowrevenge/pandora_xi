/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9750 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_empty_vslot178_100a9750.h"
#include "XiControlActor_XiControlActor_start_magic_resource_read_100a98d0.h"

uintptr_t XiControlActor_XiControlActor_empty_vslot178(uint32_t pnx_entry, void *self, uint32_t in_eax, uintptr_t in_edx, uint32_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_100a975b;
        case 2:
            eax = in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_100a976e;
        case 3:
            eax = in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_100a9775;
        case 4:
            eax = in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_100a9788;
        case 5:
            eax = in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_100a978f;
        case 6:
            eax = in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_100a9794;
        default:
            break;
    }
    if (arg_0x4 < 0x800u)
    {
        eax = arg_0x4;
        goto L_100a976e;
    }
    eax = arg_0x4;
E_100a975b:;
    arg_0x4 = eax + 0x14b07u;
    return ((XI_AT(0) XiControlActor_XiControlActor_start_magic_resource_read(self, arg_0x4, arg_0x8, arg_0xc, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
L_100a976e:;
E_100a976e:;
    if (eax < 0x600u)
    {
        goto L_100a9788;
    }
E_100a9775:;
    arg_0x4 = eax + 0xe739u;
    return ((XI_AT(0) XiControlActor_XiControlActor_start_magic_resource_read(self, arg_0x4, arg_0x8, arg_0xc, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
L_100a9788:;
E_100a9788:;
    if (eax >= 0x200u)
    {
    E_100a978f:;
        eax = eax + 0xb2b3u;
    }
E_100a9794:;
    arg_0x4 = eax + 0xf3cu;
    return ((XI_AT(0) XiControlActor_XiControlActor_start_magic_resource_read(self, arg_0x4, arg_0x8, arg_0xc, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_empty_vslot178(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) XiControlActor_XiControlActor_empty_vslot178(((a0) == 0x100a975bu ? 1u : (a0) == 0x100a976eu ? 2u : (a0) == 0x100a9775u ? 3u : (a0) == 0x100a9788u ? 4u : (a0) == 0x100a978fu ? 5u : (a0) == 0x100a9794u ? 6u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
