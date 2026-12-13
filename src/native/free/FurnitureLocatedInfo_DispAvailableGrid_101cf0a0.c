/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cf0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FurnitureLocatedInfo_DispAvailableGrid_101cf0a0.h"
#include "FurnitureLocatedInfo_DispAvailableGrid_shared_step_101cefd0.h"
#include "YkFurniture_CanHang_101cebe0.h"
#include "YkFurniture_GetXSize_101ceaf0.h"
#include "YkFurniture_GetX_101ceac0.h"
#include "YkFurniture_GetY_101cead0.h"
#include "YkFurniture_GetZSize_101ceb40.h"
#include "YkFurniture_GetZ_101ceae0.h"

uint32_t FurnitureLocatedInfo_DispAvailableGrid(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = YkFurniture_CanHang(XI_CAST(unsigned char *, arg1));
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_101cf0d3;
    }
    ecx = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t4 = (YkFurniture_GetX(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), 0u);
    return (t4 & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t4 * 5u + 0x1042u)) == 4u;
L_101cf0d3: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t5 = (YkFurniture_GetY(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), 0u);
    t6 = machine_edx;
    if (t5 != 0u)
    {
        edx = t6;
        loc_c = 2u;
    }
    else
    {
        edx = t6;
        loc_c = 1u;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t7 = (YkFurniture_GetZSize(arg1, &pnx_callee_eax), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t9 = (YkFurniture_GetXSize(arg1, &pnx_callee_eax), 0u);
    t10 = machine_edx;
    *out_edx = t10;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t11 = (YkFurniture_GetZ(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), 0u);
    t12 = in_ecx;
    t13 = machine_edx;
    *out_edx = t13;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t14 = (YkFurniture_GetX(XI_CAST(uint32_t *, t12), &pnx_callee_eax), 0u);
    t15 = machine_edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
    t16 = (uint32_t)(uintptr_t)(FurnitureLocatedInfo_DispAvailableGrid_shared_step(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t14, t11, t9, t7, loc_c, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, t14, t9, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return t16;
    return 0u;
}
