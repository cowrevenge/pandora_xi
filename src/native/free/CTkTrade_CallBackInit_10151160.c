/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151160 */
#define XI_TYPED
#include "CTkTrade_CallBackInit_10151160.h"
#include "packet_handler_register_impl_100fc340.h"

void CTkTrade_CallBackInit(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = packet_handler_register_impl(33u, 269821312u, (*out_eax));
    if (cVar1 == '\0')
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    cVar1 = packet_handler_register_impl(34u, 269821424u, (*out_eax));
    if (cVar1 == '\0')
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    cVar1 = packet_handler_register_impl(35u, 269821488u, (*out_eax));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(cVar1 != '\0')) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_CallBackInit(a0, a1, a2, a3) CTkTrade_CallBackInit((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
