/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cd2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_RotChild_101cd2d0.h"
#include "YkFurniture_GetXSize_101ceaf0.h"
#include "YkFurniture_GetX_101ceac0.h"
#include "YkFurniture_GetZSize_101ceb40.h"
#include "YkFurniture_GetZ_101ceae0.h"
#include "YkFurniture_SetDirInt_101cdf50.h"
#include "YkFurniture_SetPosInt_101cdd90.h"

void YkFurniture_RotChild(unsigned char *self, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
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
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = (YkFurniture_GetX(XI_CAST(uint32_t *, t1), &pnx_callee_eax), 0u);
    t3 = machine_edx;
    *out_edx = t3;
    t4 = xi_ld32(self + (20));
    t5 = (YkFurniture_GetZ(XI_CAST(uint32_t *, t1), &pnx_callee_eax), 0u);
    t6 = machine_edx;
    if (arg2 > 3u)
    {
        edx = t6;
        ebx = t4 - t2;
        ebp = t1;
        edi = xi_ld32(self + (28)) - t5;
        goto L_101cd344;
    }
    edx = t6;
    ebx = t4 - t2;
    ebp = t1;
    edi = xi_ld32(self + (28)) - t5;
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x101cd398u + arg2 * 4u));
    switch (t7 - XI_RD)
    {
    case 0x101cd302u: goto L_101cd302;
    case 0x101cd322u: goto L_101cd322;
    default: XI_TRAP(0x101cd2fbu, "switch");
    }
    return;
L_101cd302: ;
    *out_eax = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t12 = (YkFurniture_GetXSize(ebp, &pnx_callee_eax), 0u);
    t13 = machine_edx;
    arg_0x4 = (uint32_t)(t12 - edi);
    *out_eax = t12 - edi;
    *out_edx = t13;
    t14 = (uint32_t)(uintptr_t)((YkFurniture_GetZSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t15 = machine_edx;
    eax = t14;
    ecx = arg_0x4;
    edx = t15;
    edi = ebx;
L_101cd340: ;
    ebx = ecx - eax;
L_101cd344: ;
    t16 = xi_ld32(self + (32)) - 1u;
    t17 = xi_ld32(self + (32));
    xi_st32(self + (32), (uint32_t)(t16));
    if ((int32_t)(t17 - 1u) >= 0)
    {
        eax = t16;
    }
    else
    {
        eax = t16;
        xi_st32(self + (32), (uint32_t)(3u));
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t18 = (YkFurniture_GetX(XI_CAST(uint32_t *, ebp), &pnx_callee_eax), 0u);
    t19 = machine_edx;
    xi_st32(self + (20), (uint32_t)(ebx + t18));
    *out_eax = ebx + t18;
    *out_edx = t19;
    t20 = (YkFurniture_GetZ(XI_CAST(uint32_t *, ebp), &pnx_callee_eax), 0u);
    t21 = machine_edx;
    xi_st32(self + (28), (uint32_t)(edi + t20));
    t22 = xi_ld32(self + (32));
    (YkFurniture_SetDirInt(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), t22, eax, ebp, ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_fswx, eax, ebx, edi, edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t23 = xi_ld32(self + (28));
    t24 = xi_ld32(self + (24));
    t25 = xi_ld32(self + (20));
    t26 = (uint32_t)(int8_t)xi_ld8(self + (6));
    (YkFurniture_SetPosInt((unsigned char *)(uintptr_t)(uintptr_t)(self), t26, t25, t24, t23, edi, edx, 0u, edx, t26, t23, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return;
L_101cd322: ;
    *out_eax = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t8 = (YkFurniture_GetXSize(ebp, &pnx_callee_eax), 0u);
    t9 = machine_edx;
    arg_0x4 = (uint32_t)(t8 - edi);
    *out_eax = t8 - edi;
    *out_edx = t9;
    t10 = (uint32_t)(uintptr_t)((YkFurniture_GetZSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t11 = machine_edx;
    eax = t10;
    ecx = arg_0x4;
    edx = t11;
    edi = ebx;
    goto L_101cd340;
}
