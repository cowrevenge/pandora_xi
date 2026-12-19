/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021e480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_FindForIds_1021e480.h"
#include "MenuPanels_FindByName_1021e3b0.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"

uint32_t MenuPanels_FindForIds(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) < 0)
    {
        ebp = 0u;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebp = 0u;
        esi = arg2;
        edi = arg1;
L_1021e49a: ;
        *out_ebx = arg3;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
        t1 = YkMyroom_SetJobChange((uint32_t)(int16_t)eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        *out_edx = t3;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
        t4 = MenuPanels_FindByName(0u, t1, arg3, in_cf, eax, ebp, in_ebx, edi, edx, esi, edi, esi, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t4));
        if (t4 == 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            ebp = ebp + 1u;
        }
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (2)) >= 0)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (2));
            esi = esi + 4u;
            edi = edi + 2u;
            goto L_1021e49a;
        }
    }
    *out_ebx = in_ebx;
    return ebp;
    return eax;
}
