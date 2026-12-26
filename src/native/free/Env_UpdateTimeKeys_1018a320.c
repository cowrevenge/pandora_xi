/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018a320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Env_UpdateTimeKeys_1018a320.h"
#include "YmCombineWeather_fn_1018a220_1018a220.h"
#include "YmCombineWeather_fn_1018a260_1018a260.h"
#include "YmCombineWeather_fn_1018a2a0_1018a2a0.h"
#include "YmCombineWeather_fn_1018a2c0_1018a2c0.h"

void Env_UpdateTimeKeys(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YmCombineWeather_fn_1018a220((struct YmCombineWeather *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), &pnx_callee_ecx), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((YmCombineWeather_fn_1018a260(0u, (struct YmCombineWeather *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, (*out_edx), in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((YmCombineWeather_fn_1018a2a0((uint32_t)(uintptr_t)(self), 0u, (uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t6 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t6;
    YmCombineWeather_fn_1018a2c0((uint32_t)(uintptr_t)(self), t5, (uint32_t)(uintptr_t)(self), 0u, pnx_esp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
