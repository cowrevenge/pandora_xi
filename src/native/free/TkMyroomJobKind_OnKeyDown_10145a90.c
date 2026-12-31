/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10145a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkMyroomJobKind_OnKeyDown_10145a90.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"
#include "YkMyroom_fn_101d32c0_101d32c0.h"
#include "YkMyroom_fn_101d52d0_101d52d0.h"
#include "YmSePlayBeep_10037c50.h"
#include "ntGameTimeGet_101039e0.h"

uint32_t TkMyroomJobKind_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10145b3c;
    }
    if ((int16_t)arg2 < 1)
    {
        eax = arg2;
        edx = in_edx;
        goto L_10145b3c;
    }
    if ((int16_t)arg2 >= 24)
    {
        eax = arg2;
        edx = in_edx;
        goto L_10145b3c;
    }
    if ((uint32_t)(int16_t)arg2 == xi_ld8(self + (52)))
    {
        ecx = xi_ld8(self + (52));
        goto L_10145b37;
    }
    if ((uint32_t)(int16_t)arg2 == xi_ld8(self + (53)))
    {
        ecx = xi_ld8(self + (53));
        goto L_10145b37;
    }
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u)
    {
        if ((XI_GLOBAL(uint32_t, 0x106631d8u)) == 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x106631d8u));
            edx = (uint32_t)(int16_t)arg2;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x106631d8u));
            if (xi_ld32(self + (20)) != 1u)
            {
                loc_8 = arg2;
                loc_c = 0u;
            }
            else
            {
                loc_8 = 0u;
                loc_c = arg2;
            }
            *out_edx = (uint32_t)(int16_t)arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (YkMyroom_fn_101d52d0(XI_CAST(struct YkMyroom *, ecx), loc_c, loc_8, arg2, (*out_edx), (pnx_sp0_src - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            ecx = t5;
            edx = t6;
        }
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
        if (xi_ld32(self + (20)) != 1u)
        {
            *out_edx = (uint32_t)(int16_t)arg2;
            pnx_esp = pnx_sp0_src - 0x4u;
            (YkMyroom_fn_101d32c0(XI_CAST(struct YkMyroom *, ecx), 0u, arg2, arg2, (*out_edx), (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t3 = (*out_ecx);
            t4 = (*out_edx);
            ecx = t3;
            edx = t4;
        }
        else
        {
            *out_edx = (uint32_t)(int16_t)arg2;
            pnx_esp = pnx_sp0_src - 0x4u;
            (YkMyroom_fn_101d32c0(XI_CAST(struct YkMyroom *, ecx), arg2, 0u, arg2, (*out_edx), (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
        }
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = YkMyroom_SetJobChange(6u);
    t8 = (*out_edx);
    *out_edx = t8;
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), t7, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (XI_GLOBAL(uint32_t, 0x105782b4u));
    t12 = (ntGameTimeGet((pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t11) + (24), (uint32_t)(t12 + 3u));
    *out_edx = t13;
    return (uint32_t)(t12 + 3u);
L_10145b37: ;
    *out_eax = arg2;
    *out_edx = (uint32_t)(int16_t)arg2;
    pnx_esp = pnx_sp0_src - 0x4u;
    t14 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_10145b3c: ;
    *out_edx = edx;
    return eax;
}
