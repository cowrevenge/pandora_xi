/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10081550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActorHandle_GetActor_10081550.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "ActorHandle_SetFields_10081530.h"

uint32_t XiActorHandle_GetActor(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(self + (4)) * 4u)) == 0u)
    {
        edx = in_edx;
        goto L_100815cc;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(self + (4)) * 4u));
    if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u)) goto L_10081587;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) != xi_ld32(self + (8))) goto L_10081587;
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, eax) + (160));
L_10081587: ;
    edx = 0u;
L_10081589: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edx * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edx * 4u));
        goto L_100815b1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edx * 4u));
    if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u)) goto L_100815b1;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) == 0x4000000u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
        goto L_100815b1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
    if (eax == xi_ld32(self + (8))) goto L_100815d3;
L_100815b1: ;
    if ((int32_t)(edx + 1u) < 2304)
    {
        edx = edx + 1u;
        goto L_10081589;
    }
    edx = edx + 1u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t3 = (ActorHandle_Constructor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    (ActorHandle_Destructor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
    t5 = machine_edx;
    edx = t5;
L_100815cc: ;
    *out_edx = edx;
    return 0u;
L_100815d3: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edx * 4u))) + (120));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edx * 4u))) + (116));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (ActorHandle_SetFields((uint32_t *)(uintptr_t)(uintptr_t)(self), t2, t1), 0u);
    *out_edx = xi_ld32(self + (4));
    return xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(self + (4)) * 4u))) + (160));
    return eax;
}
