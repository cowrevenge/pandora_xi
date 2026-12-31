/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_fn_1021c210_1021c210.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "FaqHelp_AppendEntry_1021c5b0.h"
#include "FaqHelp_RemoveByKey_1021c680.h"
#include "FaqHelp_Reset_1021d270.h"
#include "FaqHelp_SetId_1021d380.h"

uint32_t KmItem_fn_1021c210(struct KmItem *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x8;
    t2 = (uint32_t)(uintptr_t)(self) + (uint8_t)t1 * 0x18u;
    t3 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)t1 * 0x18u + 0x80u));
    arg_0x8 = (uint32_t)(t2);
    if ((uint16_t)t3 != 0u)
    {
        eax = t2;
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | t3;
        edi = t1;
        goto L_1021c25c;
    }
    edi = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), xi_ld16(XI_PTR(unsigned char *, arg1) + (0)), edi, edx, in_esi, edi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        edx = t5;
        ebx = t4;
    }
    else
    {
        edx = t5;
        ebx = t4;
        xi_st8(XI_PTR(unsigned char *, ebx) + (435), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (435)) + 1u)));
    }
L_1021c296: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t10 = FaqHelp_AppendEntry(XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), arg1, ebx, ebx, (pnx_esp - 0x10u), edi, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    if (ebx == 0u)
    {
        eax = t10;
        edx = t11;
    }
    else
    {
        eax = t10;
        edx = t11;
        xi_st8(XI_PTR(unsigned char *, ebx) + (435), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (435)) - 1u)));
    }
L_1021c2aa: ;
    t12 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = edx;
    t13 = arg_0x8;
    pnx_esp = pnx_sp0_src - 0x10u;
    t14 = (FaqHelp_SetId(t13 + 0x6cu, t12, edi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t15 = (*out_edx);
    if ((uint8_t)t14 == 1u)
    {
        eax = t14;
        edx = t15;
    }
    else
    {
        eax = t14;
        edx = t15;
        ebx = t13;
        if (xi_ld16(XI_PTR(unsigned char *, ebx) + (128)) == 0u)
        {
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t16 = FaqHelp_RemoveByKey(XI_PTRP(unsigned char *, self), edi, (pnx_esp - 0x8u), edi, (uint32_t *)(uintptr_t)(out_edx));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        }
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1021c25c: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) == (uint16_t)ecx)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        edx = in_edx;
        goto L_1021c2aa;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = pnx_sp0_src - 0x10u;
    t6 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), (uint16_t)eax, edi, edx, in_esi, edi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (t6 == 0u)
    {
        ebx = t6;
    }
    else
    {
        ebx = t6;
        xi_st8(XI_PTR(unsigned char *, ebx) + (435), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (435)) + 1u)));
    }
    *out_edx = arg_0x8;
    t7 = arg_0x8;
    pnx_esp = pnx_sp0_src - 0x10u;
    (FaqHelp_Reset(XI_CAST(uint32_t *, t7 + 0x6cu), (uint32_t)(t7 + 0x6cu), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    t8 = (*out_edx);
    *out_edx = t8;
    FaqHelp_RemoveByKey(XI_PTRP(unsigned char *, self), edi, (pnx_esp - 0x8u), edi, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    edx = t9;
    goto L_1021c296;
    return eax;
}
