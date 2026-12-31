/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018a220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCombineWeather_fn_1018a220_1018a220.h"
#include "Env_FindPrevKey_10189ca0.h"
#include "YmCombineWeather_YmCombineWeather_set_next_weather_1018a2e0.h"

uint32_t YmCombineWeather_fn_1018a220(struct YmCombineWeather *self, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
*out_ecx = (uint32_t)(uintptr_t)(self);
    const unsigned char *local_4 = pnx_sp0 - (4);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));

    (Env_FindPrevKey((uint32_t)(uintptr_t)(self), XI_PTRP(unsigned char *, local_4), (uint32_t)(uintptr_t)((self->field_0x10)), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);

    const uint32_t eax = xi_ld32(pnx_sp0 + (-4));

    if (eax != 0u && xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        (YmCombineWeather_YmCombineWeather_set_next_weather(XI_PTRP(uint32_t *, self), eax), 0u);
    }
    else
    {
        self->field_0x35 = (uint8_t)(1u);
;
    }
    return (uint32_t)(eax);
}
