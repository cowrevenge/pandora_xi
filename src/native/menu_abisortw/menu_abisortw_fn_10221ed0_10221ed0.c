/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_10221ed0_10221ed0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"

uint32_t menu_abisortw_fn_10221ed0(struct menu_abisortw *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
const uint32_t field = (self->field_0x8);

    if (field == 0u)
    {
        /* Original: mov eax, ecx; test ecx, ecx; je ret.
           eax is self, edx is unchanged from entry. */
        *out_edx = (*out_edx);
return (uint32_t)(uintptr_t)(self);
    }

    /* Original:
       mov dx, word ptr [eax + 0x54]
       sub dx, word ptr [eax + 0x38]
       add dx, word ptr [eax + 0x30]
       push edx
       call 0x10118e90

       Only dx is written; high 16 bits of edx are preserved.
    */
    const uint16_t v54 = (uint16_t)(uintptr_t)(self->field_0x54);
    const uint16_t v38 = (uint16_t)((uint32_t)(uintptr_t)self->field_0x38);
    const uint16_t v30 = (uint16_t)(uintptr_t)(self->field_0x30);

    const uint16_t delta = (uint16_t)((uint16_t)(v54 - v38) + v30);
    const uint32_t edx_value = ((*out_edx) & 0xFFFF0000u) | (uint32_t)delta;

    /* At the call site:
       eax = (uint32_t)(uintptr_t)(self)
       ecx = field
       edx = computed value
    */
    *out_eax = (uint32_t)(uintptr_t)(self);
    *out_edx = edx_value;

    /* FUN_10118e90 is thiscall: ecx = this, one stack argument, callee pops ret 4. */
    *out_eax = (CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, XI_CAST(struct CTkMenuCtrlData *, field), edx_value, in_af, in_cf, in_df, (*out_eax), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);

    /* After the call, original ret leaves eax and edx exactly as the callee left them. */
    return (*out_eax);
    return eax;
}
