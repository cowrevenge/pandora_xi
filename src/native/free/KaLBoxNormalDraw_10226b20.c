/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226b20 */
#define XI_TYPED
#include "KaLBoxNormalDraw_10226b20.h"
#include "menu_abisortw_fn_102269a0_102269a0.h"
#include "menu_abisortw_fn_10226a70_10226a70.h"
#include "menu_abisortw_fn_10226ae0_10226ae0.h"

uintptr_t KaLBoxNormalDraw(uintptr_t self, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((struct o_10226b20_0 *)self)->f_64 == 0)
    {
        goto L_10226b58;
    }
    eax = ((struct o_10226b20_0 *)self)->f_64;
    if (eax == 1u)
    {
        goto L_10226b43;
    }
    eax = (uint32_t)eax - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10226b6d;
    }
    t1 = arg_0x8;
    t2 = arg_0x4;
    arg_0x8 = t1;
    arg_0x4 = t2;
    *out_edx = t2;
    return (XI_AT(0) menu_abisortw_fn_10226ae0(self, arg_0x4, arg_0x8));
L_10226b43:;
    t3 = arg_0x8;
    t4 = arg_0x4;
    arg_0x8 = t3;
    arg_0x4 = t4;
    *out_edx = t4;
    {
        *out_edx = t4;
        return (XI_AT(0) menu_abisortw_fn_10226a70(self, arg_0x4, arg_0x8, out_edx));
    }
L_10226b58:;
    t5 = arg_0x8;
    t6 = arg_0x4;
    arg_0x8 = t5;
    arg_0x4 = t6;
    *out_edx = t6;
    {
        pnx_callee_eax = t5;
        *out_edx = t6;
        return ((XI_AT(0) menu_abisortw_fn_102269a0(0u, (struct o_102269a0_1 *)self, arg_0x4, arg_0x8, reg_esi, (struct o_102269a0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
L_10226b6d:;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaLBoxNormalDraw(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) KaLBoxNormalDraw((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
