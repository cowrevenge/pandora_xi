/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"

uint32_t YkMyroom_YkMyroom_find_furniture_by_actor(struct YkMyroom *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 == 0u) goto L_101d3f30;
    eax = arg1;
    edx = in_edx;
    ebx = 0u;
    ebp = (uint32_t)(uintptr_t)(self) + 0x4cu;
L_101d3f06: ;
    esi = 0u;
    edi = ebp;
L_101d3f0a: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u) goto L_101d3f1b;
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = (YkFurniture_YkFurniture_get_third_actor_model(ecx, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if (arg1 == t1) goto L_101d3f3a;
    eax = t1;
    edx = t2;
L_101d3f1b: ;
    if ((int32_t)(esi + 1u) < 81)
    {
        esi = esi + 1u;
        edi = edi + 4u;
        goto L_101d3f0a;
    }
    if ((int32_t)(ebx + 1u) < 2)
    {
        ebx = ebx + 1u;
        ebp = ebp + 0x144u;
        goto L_101d3f06;
    }
L_101d3f30: ;
    return 0u;
L_101d3f3a: ;
    return xi_ld32(XI_PTR(unsigned char *, ebx * 0x144u + esi * 4u + (uint32_t)(uintptr_t)(self) + 0x4cu));
    return eax;
}
