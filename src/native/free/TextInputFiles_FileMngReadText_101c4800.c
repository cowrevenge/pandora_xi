/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4800 */
#define XI_TYPED
#include "TextInputFiles_FileMngReadText_101c4800.h"
#include "TextInputFiles_ReadTextOrNoData_101bf7f0.h"

uintptr_t TextInputFiles_FileMngReadText(struct x_menu_conf1 *in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_sf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, void *arg_0xc, uintptr_t arg_0x10)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_101c4710_0 *in0_ecx = ((struct o_101c4710_0 *)(*out_ecx));
    struct o_101c4710_0 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        pnx_callee_eax = (uintptr_t)in_eax;
        return (XI_AT(0) TextInputFiles_ReadTextOrNoData(0u, (uintptr_t)self->f_4, arg_0x10, arg_0x4, arg_0x8, (uintptr_t)arg_0xc, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_sf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_FileMngReadText(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) TextInputFiles_FileMngReadText((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (void *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12))))
