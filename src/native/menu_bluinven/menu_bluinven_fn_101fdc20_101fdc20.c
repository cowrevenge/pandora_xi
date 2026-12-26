/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fdc20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_bluinven_fn_101fdc20_101fdc20.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "fn_10312031_10312031.h"
#include "mojishadow_10129f00.h"

void menu_bluinven_fn_101fdc20(struct menu_bluinven *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((int32_t)arg1 >= -1) goto L_101fdc64;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x80808080u));
    t1 = arg3 * 0x18u + (uint32_t)(int16_t)(uintptr_t)(self->field_0x2e);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    t2 = arg2 * 0x18u + (uint32_t)(int16_t)(uintptr_t)(self->field_0x2c);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x20))) + (4))), t2, t1, 0x80808080u, 0u, 0u, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
L_101fdc64: ;
    if ((int32_t)arg1 >= 0)
    {
        if ((int32_t)arg1 <= 7)
        {
            xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1 + 0x1fu));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0xefu));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1036fef0u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
            pnx_esp = pnx_sp0_src - 0x4u;
            fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0x1036fef0u, in_ebp, in_edx, in_esi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi);
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x20808080u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
            t3 = arg3 * 0x18u + (uint32_t)(int16_t)(uintptr_t)(self->field_0x2e) + 5u;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
            t4 = arg2 * 0x18u + (uint32_t)(int16_t)(uintptr_t)(self->field_0x2c) + 5u;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
            pnx_esp = pnx_sp0_src - 0x0u;
            (mojishadow(t4, t3, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, 0x20808080u, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), pnx_callee_eax);
        }
    }
    return;
}
