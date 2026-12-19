/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e66a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ComlinkKickCallBack_101e66a0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "gcGroupStrike2Set_100e9220.h"
#include "operator_delete_10311bf0.h"

void ComlinkKickCallBack(unsigned char *self, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    if ((uint8_t)arg2 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = (XI_GLOBAL(uint32_t, 0x10663524u));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t2 = YkWndSearchList_GetCurData(XI_CAST(unsigned char *, t1));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (t2 == 0u)
        {
            ecx = t3;
            edx = t4;
        }
        else
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            gcGroupStrike2Set(XI_CAST(unsigned char *, 1u), eax + 8u, eax + 8u, 0u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            ecx = t5;
            edx = t6;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066355cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066355cu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066355cu));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t7 = operator_delete(eax, eax);
        t8 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066355cu) = (uint32_t)(0u);
;
        eax = t7;
        edx = t8;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t9 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f3e4u, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    return;
}
