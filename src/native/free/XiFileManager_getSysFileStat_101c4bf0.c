/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4bf0 */
#define XI_TYPED
#include "XiFileManager_getSysFileStat_101c4bf0.h"
#include "TextInputFiles_SubmitPath3F4Kind5_101c2450.h"

uintptr_t XiFileManager_getSysFileStat(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4, uintptr_t arg_0x8)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    struct o_101c4710_0 *in0_ecx = ((struct o_101c4710_0 *)(*out_ecx));
    struct o_101c4710_0 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return (XI_AT(0) TextInputFiles_SubmitPath3F4Kind5((struct o_101bedd0_0 *)self->f_4, arg_0x4, arg_0x8, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, 0u, 0u, 0u, 0u));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_getSysFileStat(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a1) XiFileManager_getSysFileStat((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))
