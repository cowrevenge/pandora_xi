/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_IsSelected_shared_step_101e1a70.h"
#include "YkWndCombine_Recv_inner_step_shared_step_101e1c90.h"
#include "YkWndCombine_do_DatEntryCtor_101e2490.h"

void YkWndCombine_IsSelected_shared_step(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
    case 0x101e1a8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101e1a8c;
    case 0x101e1aafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_101e1aaf;
    case 0x101e1ab7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_101e1ab7;
    case 0x101e1acdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_101e1acd;
    case 0x101e1ad3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101e1ad3;
    default: break;
    }

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)(self) + 4u;
    eax = 0u;
    ecx = 0x5au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edx = in_edx;
    esi = 0u;
    loc_24 = in_ebx;
    loc_28 = in_esi;
    loc_2c = in_edi;
L_101e1a8c: ;
    E_101e1a8c: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    eax = 0u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    t1 = YkWndCombine_do_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), esi, 0u, 0u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
    }
    else
    {
        edx = t2;
    E_101e1aaf: ;
        if (xi_ld32(pnx_sp0 + (-4)) != 0u)
        {
    E_101e1ab7: ;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
            *out_ebx = (uint32_t)(uintptr_t)(self);
            YkWndCombine_Recv_inner_step_shared_step(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 1u, (*out_eax), (*out_edi), edx, (*out_esi), (*out_esi), (pnx_sp0_src - 0x38u), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t3 = (*out_edx);
            edx = t3;
        }
    }
    E_101e1acd: ;
    if ((int32_t)(esi + 1u) < 10)
    {
        esi = esi + 1u;
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_101e1a8c;
    }
    E_101e1ad3: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return;
}
