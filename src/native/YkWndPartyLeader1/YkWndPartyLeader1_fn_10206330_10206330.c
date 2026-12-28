/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_fn_10206330_10206330.h"
#include "YkWndPartyLeader1_fn_10202d30_10202d30.h"
#include "YkWndPartyMember_menu_prty_10205310.h"

uint32_t YkWndPartyLeader1_fn_10206330(struct YkWndPartyLeader1 *self, uint32_t arg, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
int32_t eax = (int32_t)(int16_t)arg;

    /* 10206335: dec eax */
    eax = (int32_t)(uint32_t)(eax - 1);

    /* 10206336: je 0x10206344 */
    if (eax == 0)
    {
        /* 10206344: call 0x10205310 */
        *out_eax = (uint32_t)(eax + 1); /* original eax is 0 before the call */
        *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        *out_eax = YkWndPartyMember_menu_prty(XI_CAST(unsigned char *, (*out_ecx)), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
        return (*out_eax);
    }

    /* 10206338: dec eax */
    eax = (int32_t)(uint32_t)(eax - 1);

    /* 10206339: jne 0x10206349 */
    if (eax != 0)
    {
        return (uint32_t)eax;
    }

    /* 1020633b: mov dword ptr [esp + 4], ecx */
    arg_0x4 = (uint32_t)(uintptr_t)(self);

    /* 10205370: mov eax, dword ptr [0x106643a8] */
    eax = (int32_t)(XI_GLOBAL(uint32_t, 0x106643a8u));

    /* 10205375: test eax, eax / 10205377: je 0x10205393 */
    if (eax == 0)
    {
        return (uint32_t)eax;
    }

    /* 10205379: mov eax, dword ptr [esp + 4] */
    eax = (int32_t)arg_0x4;

    /* 10205386..1020538b: call 0x10202d30 */
    *out_eax = (uint32_t)eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_eax = (YkWndPartyLeader1_fn_10202d30(0x10205350u, (uint32_t)eax, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), (*out_eax));

    return (*out_eax);
    return eax;
}
