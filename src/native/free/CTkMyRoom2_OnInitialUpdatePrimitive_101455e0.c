/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101455e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMyRoom2_OnInitialUpdatePrimitive_101455e0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcZoneActIndex_100fc2e0.h"

uint32_t CTkMyRoom2_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x101455ecu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_101455ec;
    case 0x101455f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101455f9;
    case 0x10145610u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10145610;
    case 0x10145626u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10145626;
    case 0x10145659u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10145659;
    case 0x10145665u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10145665;
    default: break;
    }
E_101455e0:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_101455ec:
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t1 = (gcZoneActIndex((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if ((uint16_t)t1 == 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            esi = t1;
        }
        else
        {
            eax = t1;
            edx = t3;
            esi = t1;
E_101455f9:
            if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u)) == 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u));
                eax = 0x10480af0u + (uint16_t)eax * 4u;
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u));
                eax = 0x10480af0u + (uint16_t)eax * 4u;
E_10145610:
                t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
                xi_st32(self + (28), (uint32_t)(t4));
                t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8));
                xi_st32(self + (32), (uint32_t)(t5));
                t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (12));
                t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                xi_st32(self + (36), (uint32_t)(t6));
                eax = t6;
                ecx = t5;
                edx = t7;
            }
        }
E_10145626:
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t8 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x2bu, 0u, pnx_esp, 0xeu, 0x2bu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t9 = (*out_edx);
        *out_edi = (uint32_t)(uintptr_t)(self);
        t10 = (CTkMenuCtrlData_SetButtonHelpString((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 3u, t8, 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)esi * 4u))) + (316)) >> 0x1cu & 1u))
        {
            eax = t10;
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)esi * 4u))) + (316)) >> 0x1cu;
        }
        else
        {
            eax = t10;
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)esi * 4u))) + (316)) >> 0x1cu;
E_10145659:
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t11 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 2u, 0u, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        }
    }
E_10145665:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
