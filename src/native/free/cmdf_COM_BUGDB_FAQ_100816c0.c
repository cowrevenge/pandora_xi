/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100816c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_BUGDB_FAQ_100816c0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorHandle_Destructor_100814e0.h"

uint32_t cmdf_COM_BUGDB_FAQ(unsigned char *self, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(self + (4)) * 4u)) == 0u) goto L_10081707;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(self + (4)) * 4u));
    if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u;
        goto L_100816f5;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) != xi_ld32(self + (8)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
        goto L_100816f5;
    }
    return xi_ld32(XI_PTR(unsigned char *, eax) + (160));
L_100816f5: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
    t1 = (ActorHandle_Constructor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)))), 0u);
    t2 = (*out_edx);
    (ActorHandle_Destructor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)))), 0u);
L_10081707: ;
    return 0u;
    return eax;
}
