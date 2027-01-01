/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_free_buffers_a_inner_step_10231ec0.h"
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_1022f140.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_a_shared_step_1022f0f0.h"
#include "MenuPanelsSubD_do_do_game_get_global_indirect_f_shared_step_102333f0.h"
#include "MenuPanelsSubD_do_free_buffers_a_shared_step_10231f50.h"

uint32_t MenuPanelsSubD_do_free_buffers_a_inner_step(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    case 0x10231eefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10231eef;
    case 0x10231ef5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10231ef5;
    case 0x10231f09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10231f09;
    case 0x10231f11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10231f11;
    case 0x10231f27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10231f27;
    case 0x10231f2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10231f2c;
    case 0x10231f37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10231f37;
    case 0x10231f3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10231f3f;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x100u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    *out_eax = t1;
    *out_edx = t1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) * 0x24u;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
    t4 = MenuPanelsSubC_do_game_get_global_indirect_a_shared_step(XI_CAST(unsigned char *, 0x10668380u + t1 * 4u + t3 * 0x90u), t2);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    edi = t2;
    E_10231eef: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    MenuPanelsSubD_do_do_game_get_global_indirect_f_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), eax, xi_ld32(pnx_sp0 + (-28)), 0x100u, (pnx_sp0_src - 0x24u));
    E_10231ef5: ;
    if ((xi_ld32(XI_PTR(unsigned char *, 0x1047fb48u + xi_ld32(pnx_sp0 + (-4)) * 4u)) & arg_0x4) != 0u) goto L_10231f11;
    E_10231f09: ;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return 0u;
L_10231f11: ;
    E_10231f11: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) * 0x25u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) * 9u;
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
    { *out_ecx = 0x10668380u + t7 * 0x94u; MenuPanelsSubC_OnDrawPrimitive_forward_helper((*out_eax), out_ecx, out_edx); t8 = 0u; }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    E_10231f27: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax)) != 0x2bu) goto L_10231f37;
    E_10231f2c: ;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return 1u;
L_10231f37: ;
    E_10231f37: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
    *out_eax = eax;
    t10 = MenuPanelsSubD_do_free_buffers_a_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edi, (*out_eax), (uint32_t)(uintptr_t)(self), (*out_edx), (pnx_sp0_src - 0x14u));
    eax = t10;
    E_10231f3f: ;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return -(eax != 0u) + 1u;
}
