/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5e50 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_Locate_101d5e50.h"
#include "YkFurniture_DeletedAllChildren_101cea70.h"

/* not converted yet: FurnitureLocatedInfo_Locate */
#ifdef XI_JUDGE32
#include "FurnitureLocatedInfo_Locate_101ced80.h"
#ifdef XI_STACK
#define FurnitureLocatedInfo_Locate(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(FurnitureLocatedInfo_Locate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define FurnitureLocatedInfo_Locate(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(FurnitureLocatedInfo_Locate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t FurnitureLocatedInfo_Locate(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FurnitureLocatedInfo_Locate(sp, ...) (FurnitureLocatedInfo_Locate)(__VA_ARGS__)
#endif
/* not converted yet: YkMyroom_fn_101d5e40 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_101d5e40_101d5e40.h"
#ifdef XI_STACK
#define YkMyroom_fn_101d5e40(sp, a0, a2, a3) (YkMyroom_fn_101d5e40)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define YkMyroom_fn_101d5e40(sp, a0, a2, a3) (YkMyroom_fn_101d5e40)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void YkMyroom_fn_101d5e40(uintptr_t, uintptr_t *, uintptr_t *);
#define YkMyroom_fn_101d5e40(sp, ...) (YkMyroom_fn_101d5e40)(__VA_ARGS__)
#endif
void YkMyroom_YkMyroom_Locate(struct o_101d5e50_0 *self, struct o_101d5e50_1 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t ebx;
    struct o_101d3cc0_v25 *ecx;
    uint32_t edi;
    uintptr_t edx;
    struct o_101d3cc0_v25 **esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = ((uint32_t)FurnitureLocatedInfo_Locate(-16, self->f_14, (uintptr_t)arg1, (uintptr_t)arg1, &pnx_callee_ecx, out_edx));
    t2 = (*out_edx);
    arg1->f_2f = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        ebx = 2u;
        esi = &self->a_4c[0];
    L_101d5e72:;
        edi = 0x51u;
    L_101d5e77:;
        if ((*esi) != 0)
        {
            ecx = *esi;
            *out_eax = eax;
            *out_edx = edx;
            t3 = (YkFurniture_DeletedAllChildren((struct o_101cea70_0 *)ecx), 0u);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
        if (edi != 1u)
        {
            esi = esi + (1);
            edi = edi - 1u;
            goto L_101d5e77;
        }
        esi = esi + (1);
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            goto L_101d5e72;
        }
        (YkMyroom_fn_101d5e40(-20, eax, &pnx_callee_ecx, out_edx), 0u);
    }
    return;
}

#undef FurnitureLocatedInfo_Locate
#undef YkMyroom_fn_101d5e40

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_Locate(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkMyroom_YkMyroom_Locate((struct o_101d5e50_0 *)(uintptr_t)(a0), (struct o_101d5e50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
