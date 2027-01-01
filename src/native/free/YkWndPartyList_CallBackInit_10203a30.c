/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203a30 */
#define XI_TYPED
#include "YkWndPartyList_CallBackInit_10203a30.h"

/* not converted yet: packet_handler_register_impl */
#ifdef XI_JUDGE32
#include "packet_handler_register_impl_100fc340.h"
#define packet_handler_register_impl(a0, a1, a2) ((uintptr_t)(uint32_t)(packet_handler_register_impl)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t packet_handler_register_impl(uintptr_t, uintptr_t, uintptr_t);
#endif
void YkWndPartyList_CallBackInit(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = packet_handler_register_impl(220u, 270547536u, (*out_eax));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(cVar1 != '\0')) & 0xffu));
    return;
}

#undef packet_handler_register_impl

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyList_CallBackInit(a0, a1, a2, a3) YkWndPartyList_CallBackInit((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
