/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_fn_10225a40_10225a40.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

void KaMenuAbilitySel_fn_10225a40(struct KaMenuAbilitySel *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1013a320u)(0u, 2u);
    t3 = in_ecx;
    t4 = machine_edx;
    if ((self->field_0x68) == 0u)
    {
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        edx = t4;
        edi = (self->field_0x68);
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t5 = (file_buffer_free(XI_CAST(unsigned char *, edi), eax, edi, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t6 = in_ecx;
        t7 = machine_edx;
        operator_delete(edi, in_eax);
        t8 = in_ecx;
        t9 = machine_edx;
        self->field_0x68 = (uint32_t)(0u);
;
        ecx = t8;
        edx = t9;
    }
    if ((self->field_0x64) == 0u)
    {
        eax = (self->field_0x64);
    }
    else
    {
        eax = (self->field_0x64);
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t10 = operator_delete(eax, in_eax);
        t11 = machine_edx;
        self->field_0x64 = (uint32_t)(0u);
;
        eax = t10;
        edx = t11;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t12 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103861d0u, edx, 0u, &pnx_callee_edx), 0u);
    t13 = machine_edx;
    *out_edx = t13;
    return;
}
