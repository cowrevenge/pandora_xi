/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_ClearFurniture_101d3cc0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "FurnitureLocatedInfo_Init_101cecf0.h"
#include "YkMyroom_CloseFurniture_101d3c40.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "menu_holdtime_fn_10210f10_10210f10.h"

void YkMyroom_ClearFurniture(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx = in_ebx;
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
    if (arg_0xc == 0u)
    {
        eax = (in_eax & 0xffffff00u) | arg_0xc;
        goto L_101d3cff;
    }
    eax = (in_eax & 0xffffff00u) | arg_0xc;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xeu, 0x267u);
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x20u;
    menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x101d3bd0u, 0u, t1, 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, ebx, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    return;
L_101d3cff: ;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
        goto L_101d3d7c;
    }
    arg_0xc = (uint32_t)(2u);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = in_ebx & 0xffffff00u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4cu);
L_101d3d14: ;
    esi = 0u;
L_101d3d16: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t4 = CTkInspect_fn_100eb490(t3, esi, (uint32_t *)(uintptr_t)(out_edx));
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
            if (xi_ld8(XI_PTR(unsigned char *, eax) + (16)) == 0u)
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (16));
            }
            else
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (16));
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
    arg_0xc = (uint32_t)(t7);
    if (t8 != 1u) goto L_101d3d14;
    eax = t7;
    if ((uint8_t)ebx == 0u) goto L_101d3d7c;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t9 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, 0x35u);
    t10 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x20u;
    menu_holdtime_fn_10210f10(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x101d3bb0u, 0u, t9, 0u, 0u, 1u, 0u, eax, (pnx_esp - 0x20u), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    return;
L_101d3d7c: ;
    esi = 0u;
L_101d3d82: ;
    *out_ebx = ebx;
    *out_ebp = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t11 = (uint32_t)(uintptr_t)((YkMyroom_CloseFurniture((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, 1u, arg1, 0u, ebx, edi, esi, (pnx_esp - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t12 = (*out_edx);
    *out_ebx = ebx;
    *out_ebp = (uint32_t)(uintptr_t)(self);
    *out_edx = t12;
    t13 = (uint32_t)(uintptr_t)((YkMyroom_CloseFurniture((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, 9u, arg1, 0u, ebx, edi, esi, (pnx_esp - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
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
    pnx_esp = pnx_sp0_src - 0x10u;
    (FurnitureLocatedInfo_Init((uint32_t)(uintptr_t)(xi_ld32(self + (20))), eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_ebx = in_ebx;
    *out_ebp = in_ebp;
    return;
}
