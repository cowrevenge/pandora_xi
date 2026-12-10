/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cec50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_GetGridFurniture_101cec50.h"
#include "FurnitureLocatedInfo_GetGridFurniture_101cea30.h"
#include "YkMyroom_fn_101d5e00_101d5e00.h"

void YkMyroom_GetGridFurniture(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    eax = in_eax;
    edx = in_edx;
    ebp = 0u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 2u);
L_101cec59: ;
    edi = 0u;
L_101cec5b: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (-1)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (-1));
    }
    else
    {
        *out_eax = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t1 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t2 = (YkMyroom_fn_101d5e00((XI_GLOBAL(uint32_t, 0x106631d4u)), t1, ebp, edi, 0u, (XI_GLOBAL(uint32_t, 0x106631d4u)), edx, &pnx_callee_eax), 0u);
        t3 = machine_edx;
        t4 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        *out_edx = t3;
        t5 = (YkMyroom_fn_101d5e00((XI_GLOBAL(uint32_t, 0x106631d4u)), t4, ebp, edi, 1u, (XI_GLOBAL(uint32_t, 0x106631d4u)), edx, &pnx_callee_eax), 0u);
        t6 = machine_edx;
        if (t2 == 0u)
        {
            eax = t5;
            edx = t6;
        }
        else
        {
            eax = t5;
            edx = t6;
            ebx = t2;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t7 = (FurnitureLocatedInfo_GetGridFurniture(XI_CAST(unsigned char *, ebx), eax), 0u);
            t8 = machine_edx;
            eax = t7;
            edx = t8;
        }
    }
    if ((int32_t)(edi + 1u) < 26)
    {
        esi = esi + 8u;
        edi = edi + 1u;
        goto L_101cec5b;
    }
    esi = esi + 8u;
    if ((int32_t)(ebp + 1u) < 20)
    {
        ebp = ebp + 1u;
        goto L_101cec59;
    }
    return;
}
