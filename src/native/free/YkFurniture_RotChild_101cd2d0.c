/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cd2d0 */
#define XI_TYPED
#include "YkFurniture_RotChild_101cd2d0.h"
#include "YkFurniture_GetXSize_101ceaf0.h"
#include "YkFurniture_GetX_101ceac0.h"
#include "YkFurniture_GetZSize_101ceb40.h"
#include "YkFurniture_GetZ_101ceae0.h"

/* not converted yet: YkFurniture_SetPosInt */
#ifdef XI_JUDGE32
#include "YkFurniture_SetPosInt_101cdd90.h"
#ifdef XI_STACK
#define YkFurniture_SetPosInt(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16) (YkFurniture_SetPosInt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define YkFurniture_SetPosInt(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16) (YkFurniture_SetPosInt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void YkFurniture_SetPosInt(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkFurniture_SetPosInt(sp, ...) (YkFurniture_SetPosInt)(__VA_ARGS__)
#endif
/* not converted yet: YkFurniture_SetDirInt */
#ifdef XI_JUDGE32
#include "YkFurniture_SetDirInt_101cdf50.h"
#ifdef XI_STACK
#define YkFurniture_SetDirInt(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (YkFurniture_SetDirInt)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#else
#define YkFurniture_SetDirInt(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (YkFurniture_SetDirInt)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#endif
#else
extern void YkFurniture_SetDirInt(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkFurniture_SetDirInt(sp, ...) (YkFurniture_SetDirInt)(__VA_ARGS__)
#endif
void YkFurniture_RotChild(uintptr_t self, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = arg_0x4;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (YkFurniture_GetX((struct o_101ceac0_0 *)t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = ((struct o_101cd2d0_0 *)self)->f_14;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = (YkFurniture_GetZ((struct o_101ceae0_0 *)t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_edx);
    if ((uint32_t)arg2 > 3u)
    {
        edx = t6;
        ebx = (uint32_t)t4 - (uint32_t)t2;
        ebp = t1;
        edi = (uint32_t)((struct o_101cd2d0_0 *)self)->f_1c - (uint32_t)t5;
        goto L_101cd344;
    }
    edx = t6;
    ebx = (uint32_t)t4 - (uint32_t)t2;
    ebp = t1;
    edi = (uint32_t)((struct o_101cd2d0_0 *)self)->f_1c - (uint32_t)t5;
    switch ((uint32_t)arg2)
    {
        case 0:
            ;
        case 2:
            goto L_101cd302;
        case 1:
            ;
        case 3:
            goto L_101cd322;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101cd302:;
    *out_eax = ebx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t12 = (YkFurniture_GetXSize((struct o_101ceaf0_0 *)ebp, &pnx_callee_eax), pnx_callee_eax);
    }
    t13 = (*out_edx);
    arg_0x4 = (uint32_t)t12 - edi;
    *out_eax = (uint32_t)t12 - edi;
    *out_edx = t13;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t14 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t15 = (*out_edx);
    eax = t14;
    ecx = (uint32_t)arg_0x4;
    edx = t15;
    edi = ebx;
L_101cd340:;
    ebx = ecx - (uint32_t)eax;
L_101cd344:;
    t16 = (uint32_t)((struct o_101cd2d0_0 *)self)->f_20 - 1u;
    t17 = ((struct o_101cd2d0_0 *)self)->f_20;
    ((struct o_101cd2d0_0 *)self)->f_20 = t16;
    if (((int32_t)((uint32_t)t17 - 1u)) >= 0)
    {
        eax = t16;
    }
    else
    {
        eax = t16;
        ((struct o_101cd2d0_0 *)self)->f_20 = 3u;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (YkFurniture_GetX((struct o_101ceac0_0 *)((struct o_101cd2d0_v54 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t19 = (*out_edx);
    ((struct o_101cd2d0_0 *)self)->f_14 = (uint32_t)(ebx + (uint32_t)t18);
    *out_eax = ebx + (uint32_t)t18;
    *out_edx = t19;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (YkFurniture_GetZ((struct o_101ceae0_0 *)((struct o_101cd2d0_v54 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t21 = (*out_edx);
    ((struct o_101cd2d0_0 *)self)->f_1c = (uint32_t)(edi + (uint32_t)t20);
    t22 = ((struct o_101cd2d0_0 *)self)->f_20;
    (YkFurniture_SetDirInt(-24, 0x0u, self, t22, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t23 = ((struct o_101cd2d0_0 *)self)->f_1c;
    t24 = ((struct o_101cd2d0_0 *)self)->f_18;
    t25 = ((struct o_101cd2d0_0 *)self)->f_14;
    t26 = (uint32_t)((int8_t)((struct o_101cd2d0_0 *)self)->f_6);
    (YkFurniture_SetPosInt(-36, self, t25, t24, reg_ebx, reg_edi, (*out_edx), reg_esi, t26, t23, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
L_101cd322:;
    *out_eax = ebx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = (YkFurniture_GetXSize((struct o_101ceaf0_0 *)ebp, &pnx_callee_eax), pnx_callee_eax);
    }
    t9 = (*out_edx);
    arg_0x4 = (uint32_t)t8 - edi;
    *out_eax = (uint32_t)t8 - edi;
    *out_edx = t9;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t11 = (*out_edx);
    eax = t10;
    ecx = (uint32_t)arg_0x4;
    edx = t11;
    edi = ebx;
    goto L_101cd340;
    return;
}

#undef YkFurniture_SetPosInt
#undef YkFurniture_SetDirInt

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_RotChild(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkFurniture_RotChild((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
