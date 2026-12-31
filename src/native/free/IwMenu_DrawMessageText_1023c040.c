/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023c040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwMenu_DrawMessageText_1023c040.h"
#include "CIwHnListNew_OnDrawPrimitive_shared_step_1011d7f0.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"

void IwMenu_DrawMessageText(uint32_t arg1, uint32_t arg2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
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
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st16(pnx_sp0 + (-14), (uint16_t)((uint16_t)((t1 >> 0x10u) + 0xffe4u)));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    (KaBuffData_ctor(t2, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = arg1;
        edx = t3;
        esi = in_esi;
    }
    else
    {
        edx = t3;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
        eax = arg1;
        esi = arg1;
L_1023c06f: ;
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        (TextInputFiles_Append(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
        {
            edx = t4;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            edx = t4;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10350e4cu));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x18u;
            (TextInputFiles_Append(0x10350e4cu, 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t5 = (*out_edx);
            edx = t5;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
        {
            eax = esi + 4u;
            esi = esi + 4u;
            goto L_1023c06f;
        }
        eax = esi + 4u;
        esi = xi_ld32(pnx_sp0 + (-24));
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t6 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
    *out_edx = t8;
    t9 = (CIwHnListNew_OnDrawPrimitive_shared_step(t6, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 0u, 0u, 0u, 0u, edx, esi, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    (XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), eax, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_esi = esi;
    return;
}
