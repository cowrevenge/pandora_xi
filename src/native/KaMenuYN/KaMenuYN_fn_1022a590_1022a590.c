/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022a590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuYN_fn_1022a590_1022a590.h"
#include "OnKeyDown_OnCreate_return_constant_helper_102295c0.h"
#include "menu_abisortw_fn_10221b80_10221b80.h"

uint32_t KaMenuYN_fn_1022a590(struct KaMenuYN *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((self->field_0x88) == 1u) goto L_1022a609;
    eax = (in_eax & 0xffffff00u) | (self->field_0x88);
    if ((uint8_t)eax == 2u) goto L_1022a609;
    if (((uint32_t)(uintptr_t)self->field_0x78) != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x78);
        goto L_1022a5b6;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (menu_abisortw_fn_10221b80(XI_PTRP(uint32_t *, self), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    return t1;
L_1022a5b6: ;
    if ((int32_t)arg1 >= (int32_t)((uint32_t)(uintptr_t)self->field_0x40))
    {
        edx = 0u;
        edi = 0u;
    }
    else
    {
        ebx = ((uint32_t)(uintptr_t)self->field_0x40);
        ecx = arg1 * 8u + eax;
        edx = 0u;
        edi = 0u;
L_1022a5cb: ;
        if (edi == 8u) goto L_1022a600;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
        t3 = (OnKeyDown_OnCreate_return_constant_helper(ecx, &pnx_callee_eax), 0u);
        t4 = in_ecx;
        t5 = machine_edx;
        if ((int32_t)(t5 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t3) + (2))) >= (int16_t)((self->field_0x82) - (self->field_0x7e)))
        {
            edx = t5 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t3) + (2));
            goto L_1022a600;
        }
        ecx = t4;
        edx = t5 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t3) + (2));
        if ((int32_t)(arg1 + edi + 1u) < (int32_t)ebx)
        {
            ecx = ecx + 8u;
            edx = edx + (self->field_0x84);
            edi = edi + 1u;
            goto L_1022a5cb;
        }
        edx = edx + (self->field_0x84);
        edi = edi + 1u;
    }
L_1022a600: ;
    *out_edx = edx;
    return edi;
L_1022a609: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t6 = (menu_abisortw_fn_10221b80(XI_PTRP(uint32_t *, self), &pnx_callee_eax), 0u);
    t7 = machine_edx;
    *out_edx = t7;
    return t6;
    return eax;
}
