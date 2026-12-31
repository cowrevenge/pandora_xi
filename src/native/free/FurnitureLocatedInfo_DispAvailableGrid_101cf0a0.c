/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cf0a0 */
#define XI_TYPED
#include "FurnitureLocatedInfo_DispAvailableGrid_101cf0a0.h"
#include "YkFurniture_GetX_101ceac0.h"
#include "YkFurniture_GetY_101cead0.h"
#include "YkFurniture_GetZ_101ceae0.h"

/* not converted yet: YkFurniture_GetXSize */
#ifdef XI_JUDGE32
#include "YkFurniture_GetXSize_101ceaf0.h"
#define YkFurniture_GetXSize(a0, a1) (YkFurniture_GetXSize)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void YkFurniture_GetXSize(uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkFurniture_GetZSize */
#ifdef XI_JUDGE32
#include "YkFurniture_GetZSize_101ceb40.h"
#define YkFurniture_GetZSize(a0, a1) (YkFurniture_GetZSize)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void YkFurniture_GetZSize(uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkFurniture_CanHang */
#ifdef XI_JUDGE32
#include "YkFurniture_CanHang_101cebe0.h"
#define YkFurniture_CanHang(a0) ((uintptr_t)(uint32_t)(YkFurniture_CanHang)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t YkFurniture_CanHang(uintptr_t);
#endif
/* not converted yet: FurnitureLocatedInfo_DispAvailableGrid_shared_step */
#ifdef XI_JUDGE32
#include "FurnitureLocatedInfo_DispAvailableGrid_shared_step_101cefd0.h"
#ifdef XI_STACK
#define FurnitureLocatedInfo_DispAvailableGrid_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(FurnitureLocatedInfo_DispAvailableGrid_shared_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define FurnitureLocatedInfo_DispAvailableGrid_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(FurnitureLocatedInfo_DispAvailableGrid_shared_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t FurnitureLocatedInfo_DispAvailableGrid_shared_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FurnitureLocatedInfo_DispAvailableGrid_shared_step(sp, ...) (FurnitureLocatedInfo_DispAvailableGrid_shared_step)(__VA_ARGS__)
#endif
uint32_t FurnitureLocatedInfo_DispAvailableGrid(struct o_101cf0a0_0 *self, struct x_YkFurniture *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_101cf0a0_6 *ecx;
    uintptr_t edx;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_101cf0a0_6 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    struct o_101cf0a0_6 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = ((uint32_t)YkFurniture_CanHang((uintptr_t)arg1));
    t2 = ((struct o_101cf0a0_6 *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_101cf0d3;
    }
    ecx = t2;
    edx = t3;
    t4 = (YkFurniture_GetX((struct o_101ceac0_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    return ((uint32_t)t4 & 0xffffff00u) | (self->a_1042[(int32_t)((uint32_t)t4)].f_0 == 4u);
L_101cf0d3:;
    *out_edx = edx;
    t5 = (YkFurniture_GetY((struct o_101cead0_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    t6 = (*out_edx);
    if (t5 != 0)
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
    t7 = (YkFurniture_GetZSize((uintptr_t)arg1, &pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (YkFurniture_GetXSize((uintptr_t)arg1, &pnx_callee_eax), pnx_callee_eax);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (YkFurniture_GetZ((struct o_101ceae0_0 *)arg1, &pnx_callee_eax), pnx_callee_eax);
    t12 = ((struct o_101cf0a0_6 *)(*out_ecx));
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = (YkFurniture_GetX((struct o_101ceac0_0 *)t12, &pnx_callee_eax), pnx_callee_eax);
    t15 = (*out_edx);
    t16 = ((uint32_t)FurnitureLocatedInfo_DispAvailableGrid_shared_step(-32, 0x0u, (uintptr_t)self, t7, loc_c, t11, t7, loc_c, (uintptr_t)self, in_edi, in_esi, t14, t9, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return t16;
    return 0u;
}

#undef YkFurniture_GetXSize
#undef YkFurniture_GetZSize
#undef YkFurniture_CanHang
#undef FurnitureLocatedInfo_DispAvailableGrid_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define FurnitureLocatedInfo_DispAvailableGrid(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) FurnitureLocatedInfo_DispAvailableGrid((struct o_101cf0a0_0 *)(uintptr_t)(a0), (struct x_YkFurniture *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
