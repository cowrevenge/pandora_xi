/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015b8a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_RemoveItemDataALL_1015b8a0.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "TargetMenu_ResetState_1015afa0.h"

void CTkItemData_RemoveItemDataALL(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1015b8b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_1015b8b1;
    case 0x1015b8b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1015b8b3;
    case 0x1015b8d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_1015b8d5;
    case 0x1015b8e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_1015b8e6;
    case 0x1015b8f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_1015b8f5;
    case 0x1015b8f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1015b8f7;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        esi = in_esi;
        edi = in_edi;
        loc_4 = t1;
        loc_8 = in_ebx;
    }
    else
    {
        eax = t1;
        edx = t2;
        loc_4 = t1;
    E_1015b8b1: ;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
L_1015b8b3: ;
    E_1015b8b3: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        t3 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, out_edx);
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        *out_edx = t4;
        t5 = CTkMenuMng_fn_10126580(XI_CAST(struct CTkMenuMng *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x18u), eax, out_edx);
        t6 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t3 + 0x150cu)) == 0u)
        {
            eax = t5;
            edx = t6;
            esi = t3;
        }
        else
        {
            eax = t5;
            ecx = xi_ld32(XI_PTR(unsigned char *, t3 + 0x150cu));
            esi = t3;
    E_1015b8d5: ;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
            t7 = xi_ld32(XI_PTR(unsigned char *, ecx));
            t8 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t7 + 0x18u)), 0x12u, 0u, ecx, 0u, 1u, 1u);
            t9 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi + 0x150cu), (uint32_t)(0u));
            eax = t8;
            edx = t9;
        }
    E_1015b8e6: ;
        TargetMenu_ResetState(XI_CAST(unsigned char *, esi), 0u, (pnx_sp0_src - 0x14u), out_edx);
        t10 = (*out_edx);
        if (xi_ld32(pnx_sp0 + (-4)) != 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            edx = t10;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            goto L_1015b8b3;
        }
        eax = xi_ld32(pnx_sp0 + (-4));
        edx = t10;
    E_1015b8f5: ;
        esi = xi_ld32(pnx_sp0 + (-12));
        edi = xi_ld32(pnx_sp0 + (-16));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    E_1015b8f7: ;
    { pnx_callee_eax = (*out_eax); pnx_callee_ebx = (*out_ebx); pnx_callee_edi = (*out_edi); *out_edx = edx; (CTkObList_RemoveAll(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = esi;
    *out_edi = edi;
    return;
}
