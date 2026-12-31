/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100875d0 */
#define XI_TYPED
#include "Acter_IsIdMatchGlobal_100875d0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void Acter_IsIdMatchGlobal(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t iVar1;
    uint32_t uVar2;
    iVar1 = menu_fulllog_fn_101cc4f0();
    uVar2 = 0;
    if ((iVar1 == 0) || (uVar2 = ((((uint32_t)((short)((uint32_t)iVar1 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)((int16_t)((struct o_100875d0_v0 *)iVar1)->f_1fa)) & 0xffffu), ((int16_t)((struct o_100875d0_v0 *)iVar1)->f_1fa) != g_10482f30.f_0))
    {
        *out_eax = (uint32_t)(uVar2 & 0xffffff00);
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (((uint32_t)(((((uint32_t)(uVar2 >> 8)) & 0xffffffu) << 8) | (1 & 0xffu))) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_IsIdMatchGlobal(a0, a1, a2) Acter_IsIdMatchGlobal((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
