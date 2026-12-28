/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e4690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_OnDestroy_101e4690.h"
#include "YkWndClinkItem_CloseClinkItem_101e4570.h"
#include "YkWndClinkItem_OnDestroy_inner_step_10087cd0.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"

uint32_t YkWndClinkItem_OnDestroy(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101e469bu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e469b;
    case 0x101e46b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e46b0;
    case 0x101e46b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e46b5;
    case 0x101e46c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e46c7;
    case 0x101e46ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e46ce;
    default: break;
    }
E_101e4690:
    if ((int16_t)arg1 <= 0)
    {
        eax = in_eax;
    }
    else
    {
E_101e469b:
        *out_eax = in_eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)((YkWndClinkItem_fn_101e34d0((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = (YkWndClinkItem_OnDestroy_inner_step(t1, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t5 = (*out_edx);
        if (xi_ld32(self + (108)) == 0u)
        {
            eax = t4;
            edx = t5;
        }
        else
        {
            eax = t4;
            ecx = xi_ld32(self + (108));
            edx = t5;
E_101e46b0:
            if (eax < 0x10u)
            {
E_101e46b5:
                t6 = 0x10488b08u + eax * 0x20u;
                *out_eax = eax;
                *out_edx = t6;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
                t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t6));
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
            }
        }
E_101e46c7:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t9 = (uint32_t)(uintptr_t)((YkWndClinkItem_CloseClinkItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
        eax = t9;
    }
E_101e46ce:
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
