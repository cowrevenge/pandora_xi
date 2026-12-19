/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_make_ability_index_10223c90.h"
#include "KaComMakeIndex_1021e550.h"
#include "KaMenuAbilitySel_make_ability_index_inner_step_10223c30.h"
#include "known_abilities_bits_get_100e6020.h"
#include "player_can_use_item_gate_10097d50.h"

uint32_t KaMenuAbilitySel_make_ability_index(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x10223c9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10223c9d;
    case 0x10223ca2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10223ca2;
    case 0x10223cd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10223cd2;
    case 0x10223cdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10223cdb;
    case 0x10223ce4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10223ce4;
    case 0x10223ce8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10223ce8;
    default: break;
    }
E_10223c90:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-8)));
    t1 = (known_abilities_bits_get((uint32_t *)(uintptr_t)(out_eax)), 0u);
    if (t1 != 0u)
    {
        eax = t1;
        goto L_10223ca2;
    }
    eax = t1;
E_10223c9d:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_10223ca2: ;
E_10223ca2:
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xb00u));
    t2 = xi_ld32(self + (5984));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x160u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = (uint32_t)(uintptr_t)(KaComMakeIndex((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x160u), eax, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x160u), t2, 0xb00u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1)), eax, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x160u), 0u, edx, 0u, 0u, 0u, 0u, 0u, t2, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(self + (5984), (uint32_t)(t3));
    if ((uint32_t)(uintptr_t)(self) >> 0x18u != 0u)
    {
    eax = (uint32_t)(uintptr_t)((t3 & 0xffffff00u) | (uint32_t)(uintptr_t)(self) >> 0x18u);
        goto L_10223ce8;
    }
    eax = (uint32_t)(uintptr_t)((t3 & 0xffffff00u) | (uint32_t)(uintptr_t)(self) >> 0x18u);
    ecx = t4;
    edx = t5;
E_10223cd2:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = player_can_use_item_gate();
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        goto L_10223ce4;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_10223cdb:
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return KaMenuAbilitySel_make_ability_index_inner_step(XI_CAST(unsigned char *, ecx), eax);
L_10223ce4: ;
E_10223ce4:
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-1));
L_10223ce8: ;
E_10223ce8:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return eax;
    return eax;
}
