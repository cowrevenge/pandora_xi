/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_Locate_101d5e50.h"
#include "FurnitureLocatedInfo_Locate_101ced80.h"
#include "YkFurniture_DeletedAllChildren_101cea70.h"
#include "YkMyroom_fn_101d5e40_101d5e40.h"

void YkMyroom_YkMyroom_Locate(struct YkMyroom *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = FurnitureLocatedInfo_Locate(XI_CAST(unsigned char *, (self->l_info)), arg1, arg1, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, arg1) + (47), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        ebx = 2u;
        esi = (uint32_t)(uintptr_t)(self) + 0x4cu;
L_101d5e72: ;
        edi = 0x51u;
L_101d5e77: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
            t3 = (YkFurniture_DeletedAllChildren(XI_CAST(uint32_t *, ecx)), 0u);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
        if (edi != 1u)
        {
            esi = esi + 4u;
            edi = edi - 1u;
            goto L_101d5e77;
        }
        esi = esi + 4u;
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            goto L_101d5e72;
        }
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        (YkMyroom_fn_101d5e40(eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    return;
}
