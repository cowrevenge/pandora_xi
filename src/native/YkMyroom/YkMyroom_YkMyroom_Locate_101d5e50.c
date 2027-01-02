/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5e50 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_Locate_101d5e50.h"
#include "FurnitureLocatedInfo_Locate_101ced80.h"
#include "YkFurniture_DeletedAllChildren_101cea70.h"
#include "YkMyroom_fn_101d5e40_101d5e40.h"

void YkMyroom_YkMyroom_Locate(struct o_101d5e50_0 *self, struct o_101d5e50_1 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = FurnitureLocatedInfo_Locate((struct o_101ced80_0 *)self->f_14, (*out_edx), (uintptr_t)arg1, &reg_ecx, out_edx);
    t2 = (*out_edx);
    arg1->a_0[0].f_2f_1 = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        ebx = 2u;
        esi = (uintptr_t)(&self->a_18[13]);
    L_101d5e72:;
        edi = 0x51u;
    L_101d5e77:;
        if (((struct o_100196e0_v1 *)esi)->f_0_4 != 0)
        {
            ecx = ((struct o_100196e0_v1 *)esi)->f_0_4;
            *out_eax = eax;
            *out_edx = edx;
            t3 = YkFurniture_DeletedAllChildren((struct o_101cea70_0 *)ecx, (*out_eax));
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
        if (edi != 1u)
        {
            esi = (uintptr_t)(&((struct o_100196e0_v1 *)esi)->f_4);
            edi = edi - 1u;
            goto L_101d5e77;
        }
        esi = (uintptr_t)(&((struct o_100196e0_v1 *)esi)->f_4);
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            goto L_101d5e72;
        }
        {
            reg_ecx = (uintptr_t)self;
            YkMyroom_fn_101d5e40((*out_eax), &reg_ecx, out_edx);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_Locate(a0, a1, a2, a3, a4, a5) YkMyroom_YkMyroom_Locate((struct o_101d5e50_0 *)(uintptr_t)(a0), (struct o_101d5e50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
