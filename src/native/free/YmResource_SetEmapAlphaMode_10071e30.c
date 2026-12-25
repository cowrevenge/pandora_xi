/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_SetEmapAlphaMode_10071e30.h"
#include "YmResource_fn_10071050_10071050.h"

uint32_t YmResource_SetEmapAlphaMode(unsigned char *self, uint32_t param, uint32_t eax, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;

    /* 10071e30: mov eax, dword ptr [esp + 4] */
    *out_eax = param;

    /* 10071e34: cmp dword ptr [eax], 6 */
    /* 10071e37: jne 0x10071e49 */
    if (xi_ld32(XI_PTR(unsigned char *, param) + (0)) != 6u)
    {
        return (*out_eax);
    }

    /* 10071e39: mov ecx, dword ptr [ecx + 0x14] */
    ecx = xi_ld32(self + (20));

    /* 10071e3c: mov dword ptr [esp + 4], ecx */
    arg_0x4 = (uint32_t)(ecx);

    /* 10071e40: lea ecx, [esp + 4] */
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));

    /* 10071e44: call 0x10071050 */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_ecx = ecx;
    *out_eax = (YmResource_fn_10071050((*out_eax), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);

    /* 10071e49: ret 4 */
    return (*out_eax);
    return 0u;
}
