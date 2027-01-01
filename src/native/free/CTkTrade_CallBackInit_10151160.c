/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151160 */
#define XI_TYPED
#include "CTkTrade_CallBackInit_10151160.h"

/* not converted yet: packet_handler_register_impl */
#ifdef XI_JUDGE32
#include "packet_handler_register_impl_100fc340.h"
#define packet_handler_register_impl(a0, a1, a2) ((uintptr_t)(uint32_t)(packet_handler_register_impl)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t packet_handler_register_impl(uintptr_t, uintptr_t, uintptr_t);
#endif
void CTkTrade_CallBackInit(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = packet_handler_register_impl(0x21u, (uintptr_t)c_10152580, (*out_eax));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10151174;
    }
    {
        *out_eax = eax;
        return;
    }
L_10151174:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = packet_handler_register_impl(0x22u, (uintptr_t)c_101525f0, (*out_eax));
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10151188;
    }
    {
        *out_eax = eax;
        return;
    }
L_10151188:;
    *out_eax = eax;
    t7 = packet_handler_register_impl(0x23u, (uintptr_t)c_10152630, (*out_eax));
    eax = t7;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | (((uint8_t)eax) != 0u);
        return;
    }
}

#undef packet_handler_register_impl

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_CallBackInit(a0, a1, a2, a3) CTkTrade_CallBackInit((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
