/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnKeyDown_fn_10222710_10222710.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaListBox_OnKeyDown_10222150.h"

void OnKeyDown_fn_10222710(uint32_t pnx_entry, struct OnKeyDown *self, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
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
    ;
    switch (pnx_entry)
    {
    case 0x1022271fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022271f;
    case 0x10222722u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10222722;
    case 0x10222733u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10222733;
    case 0x1022273au: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022273a;
    case 0x10222746u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct OnKeyDown *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10222746;
    default: break;
    }
E_10222710:
    if ((uint32_t)(int16_t)arg_0x4 == 5u)
    {
        ecx = arg_0x4;
        goto L_1022273a;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
    ecx = arg_0x4;
E_1022271f:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10222733;
    }
E_10222722:
    *out_eax = arg2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (KaListBox_OnKeyDown(XI_PTRP(unsigned char *, self), ecx, arg2, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t2;
    return;
L_10222733: ;
E_10222733:
    arg_0x4 = (uint32_t)(0u);
L_10222746: ;
E_10222746:
    t4 = (uint8_t)arg_0x4;
    *out_eax = eax;
    *out_edx = t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((self->field_0x64)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t4));
    t6 = (*out_edx);
    t7 = (t5 & 0xffffff00u) | (self->field_0x70);
    t8 = (self->field_0x8);
    *out_edx = t6;
    t9 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t8, t7, t7, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t10;
    return;
L_1022273a: ;
E_1022273a:
    t3 = (self->field_0x30);
    arg_0x4 = (uint32_t)(t3 == 0u);
    eax = t3;
    ecx = (ecx & 0xffffff00u) | t3 == 0u;
    goto L_10222746;
}
