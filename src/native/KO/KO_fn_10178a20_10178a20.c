/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_fn_10178a20_10178a20.h"
#include "GetIndoorPos_thunk_101779b0.h"
#include "KO_fn_10178ac0_10178ac0.h"
#include "XiZone_request_indoor_change_shared_step_10176dd0.h"
#include "gcZoneSubMapChangeSet_100fc680.h"

void KO_fn_10178a20(uint32_t pnx_entry, struct KO *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
    case 0x10178a32u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct KO *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10178a32;
    case 0x10178a40u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct KO *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10178a40;
    case 0x10178a44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10178a44;
    case 0x10178a49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10178a49;
    case 0x10178a5bu: edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10178a5b;
    case 0x10178a63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10178a63;
    case 0x10178a86u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct KO *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10178a86;
    case 0x10178a97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO *, machine_esi); goto E_10178a97;
    case 0x10178ab5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10178ab5;
    default: break;
    }

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)) != 0u)
    {
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_10178ab5;
    }
    E_10178a32: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17cu)) == arg2)
    {
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_10178ab5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17cu));
    E_10178a40: ;
    if (arg2 != 0u) goto L_10178a86;
    E_10178a44: ;
    if (eax == 0xffffffffu)
    {
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_10178ab5;
    }
    E_10178a49: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 * 0x78u + (uint32_t)(uintptr_t)(self) + 0x60u)) == 0u)
    {
        eax = arg1 * 0xfu;
        ecx = arg1;
        edx = xi_ld32(XI_PTR(unsigned char *, arg1 * 0x78u + (uint32_t)(uintptr_t)(self) + 0x60u));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1 * 0x78u + (uint32_t)(uintptr_t)(self) + 0x60u));
    E_10178a5b: ;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
        *out_eax = arg1 * 0xfu;
        t1 = KO_fn_10178ac0(XI_CAST(struct KO *, (uint32_t)(uintptr_t)(self)), arg1, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    E_10178a63: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17cu), (uint32_t)(0xffffffffu));
    *out_eax = eax;
    t4 = gcZoneSubMapChangeSet(XI_CAST(unsigned char *, (*out_ecx)), 1u, 0u, (*out_edx), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx);
    XI_GLOBAL(uint8_t, 0x10376ee8u) = (uint8_t)((uint8_t)t4);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10178a86: ;
    E_10178a86: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = eax;
    { *out_ecx = (uint32_t)(uintptr_t)(self); GetIndoorPos_thunk((*out_eax), out_ecx, out_edx); t5 = 0u; }
    if (t5 == 0u)
    {
        loc_14 = in_esi;
        loc_18 = in_edi;
    }
    else
    {
        eax = t5;
    E_10178a97: ;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(arg2));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(arg1));
        XiZone_request_indoor_change_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34330u), 0u);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(1u));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
L_10178ab5: ;
    E_10178ab5: ;
    *out_esi = loc_14;
    *out_edi = loc_18;
    return;
}
