/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_ClearFurniture_101d3cc0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "FurnitureLocatedInfo_Init_101cecf0.h"
#include "YkMyroom_CloseFurniture_101d3c40.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "menu_holdtime_fn_10210f10_10210f10.h"

void YkMyroom_ClearFurniture(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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

    if ((uint8_t)arg_0xc == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg_0xc;
        goto L_101d3cff;
    }
    eax = (in_eax & 0xffffff00u) | (uint8_t)arg_0xc;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x267u, (*out_edx), (pnx_sp0_src - 0x2cu), 0xeu, 0x267u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x101d3bd0u, 0u, t1, 0u, 0u, 0u, (*out_ebp), (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    return;
L_101d3cff: ;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
        goto L_101d3d7c;
    }
    arg_0xc = 2u;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    ebx = in_ebx & 0xffffff00u;
    edi = (uint32_t)(uintptr_t)(self) + 0x4cu;
L_101d3d14: ;
    esi = 0u;
L_101d3d16: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax + 0x10u));
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = CTkInspect_fn_100eb490(t3, esi, out_edx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0u)
        {
            ecx = t5;
            edx = t6;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            if (xi_ld8(XI_PTR(unsigned char *, eax + 0x10u)) == 0u)
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x10u));
            }
            else
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x10u));
                ebx = (ebx & 0xffffff00u) | 1u;
            }
        }
    }
    if ((int32_t)(esi + 1u) < 81)
    {
        esi = esi + 1u;
        edi = edi + 4u;
        goto L_101d3d16;
    }
    edi = edi + 4u;
    t7 = arg_0xc - 1u;
    t8 = arg_0xc;
    arg_0xc = t7;
    if (t8 != 1u) goto L_101d3d14;
    eax = t7;
    if ((uint8_t)ebx == 0u) goto L_101d3d7c;
    *out_eax = eax;
    *out_edx = edx;
    t9 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x35u, (*out_edx), (pnx_sp0_src - 0x2cu), 0xcu, 0x35u, &pnx_callee_eax, out_ecx, out_edx);
    t10 = (*out_edx);
    menu_holdtime_fn_10210f10(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x101d3bb0u, 0u, t9, (*out_eax), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_edx);
    return;
L_101d3d7c: ;
    esi = 0u;
L_101d3d82: ;
    *out_ebx = ebx;
    *out_ebp = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1)); t11 = (YkMyroom_CloseFurniture(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, esi, 1u, (*out_ebp), (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t12 = (*out_edx);
    *out_ebx = ebx;
    *out_ebp = (uint32_t)(uintptr_t)(self);
    *out_edx = t12;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1)); t13 = (YkMyroom_CloseFurniture(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, esi, 9u, (*out_ebp), (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t14 = (*out_edx);
    if ((int32_t)(esi + 1u) < 81)
    {
        eax = t13;
        edx = t14;
        esi = esi + 1u;
        goto L_101d3d82;
    }
    eax = t13;
    edx = t14;
    { pnx_callee_ebp = (*out_ebp); pnx_callee_ebx = (*out_ebx); *out_edx = edx; pnx_callee_esi = reg_esi; FurnitureLocatedInfo_Init(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)), (*out_eax), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi); }
    *out_ebx = in_ebx;
    *out_ebp = in_ebp;
    return;
}
