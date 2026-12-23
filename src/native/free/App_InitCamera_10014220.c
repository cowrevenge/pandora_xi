/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_InitCamera_10014220.h"
#include "CYyCamMng2_CreateGlobal_1001e470.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "gc_get_zone_kind_100db930.h"

uint32_t App_InitCamera(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = KmItem_fn_100fc160();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (!(t1 >> 8u & 1u))
    {
        ecx = t2;
        edx = t3;
        goto L_10014256;
    }
    ecx = t2;
    edx = t3;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1001423c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    return eax & 0xffffff00u;
L_1001423c: ;
    t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (265600));
    xi_st32(self + (76), (uint32_t)(t4));
    XI_GLOBAL(uint32_t, 0x104570e0u) = (uint32_t)(t4);
;
    *out_eax = t4;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (CYyCamMng2_CreateGlobal(edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (t5 & 0xffffff00u) | 1u;
L_10014256: ;
    if ((uint16_t)arg1 != 0u) goto L_10014282;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (gc_get_zone_kind(&pnx_callee_eax), 0u);
    t7 = (*out_edx);
    xi_st32(self + (76), (uint32_t)((uint32_t)(int16_t)t6));
    XI_GLOBAL(uint32_t, 0x104570e0u) = (uint32_t)((uint32_t)(int16_t)t6);
;
    *out_eax = (uint32_t)(int16_t)t6;
    t8 = (CYyCamMng2_CreateGlobal(edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (t8 & 0xffffff00u) | 1u;
L_10014282: ;
    t9 = (uint32_t)(int16_t)(arg1 - 1u);
    xi_st32(self + (76), (uint32_t)(t9));
    XI_GLOBAL(uint32_t, 0x104570e0u) = (uint32_t)(t9);
;
    *out_eax = t9;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (CYyCamMng2_CreateGlobal(edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (t10 & 0xffffff00u) | 1u;
    return eax;
}
