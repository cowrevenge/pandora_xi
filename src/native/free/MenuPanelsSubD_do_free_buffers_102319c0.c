/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102319c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_free_buffers_102319c0.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "MenuPanelsSubD_OnDrawPrimitive_shared_step_10087c90.h"
#include "module_do_qsort_100fde80.h"

uint32_t MenuPanelsSubD_do_free_buffers(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint8_t)arg1 == 0u) goto L_102319d5;
    if ((uint8_t)arg1 != 1u)
    {
        eax = in_eax;
        goto L_10231a7c;
    }
L_102319d5: ;
    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u))
    {
        eax = in_eax;
        goto L_10231a7c;
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = MenuPanelsSubD_OnDrawPrimitive_shared_step(0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_10231a7c;
    }
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = MenuPanelsSubD_OnDrawPrimitive_shared_step(1u);
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        goto L_10231a7c;
    }
    eax = t4;
    edx = t5;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = (uint32_t)(uintptr_t)((KaListBox_free_buffers((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t7 = (*out_edx);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t7;
    t8 = (KaMenuMagicSel_fn_10221900(0u, 0xbu, 0u, 8u, 0u, edi, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    t11 = 0x10483164u + ((uint8_t)arg1 << 0xcu);
    *out_ecx = t9;
    *out_edx = t10;
    (module_do_qsort(XI_CAST(unsigned char *, (*out_ecx)), 0x106689e0u, t11, edi, edx, (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = 0u;
    ecx = t12;
    edx = t13;
    edi = 0x106689e0u;
L_10231a3d: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        if ((int32_t)eax >= 0)
        {
            if ((int32_t)eax < (int32_t)xi_ld32(self + (68)))
            {
                if (eax * 8u + xi_ld32(self + (32)) == 0u)
                {
                    edx = eax * 8u + xi_ld32(self + (32));
                }
                else
                {
                    edx = eax * 8u + xi_ld32(self + (32));
                    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)((uint8_t)ecx));
                    eax = eax + 1u;
                    ecx = (uint8_t)ecx;
                }
            }
        }
    }
    if ((int32_t)(edi + 8u) < (int32_t)0x10668a40u)
    {
        edi = edi + 8u;
        goto L_10231a3d;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t14 = (uint32_t)(uintptr_t)((KaListBox_SetListCnt((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u, edi, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    return (t14 & 0xffffff00u) | 1u;
L_10231a7c: ;
    return eax & 0xffffff00u;
    return eax;
}
