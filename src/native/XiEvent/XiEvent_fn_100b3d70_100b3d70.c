/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b3d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_fn_100b3d70_100b3d70.h"
#include "SearchUniqueID_100b3660.h"
#include "XiEvent_XiEvent_store_members_for_event_find_actor_by_unique_id_100b3820.h"

uint32_t XiEvent_fn_100b3d70(uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    t1 = SearchUniqueID(arg1, edx, (pnx_esp - 0x8u), &pnx_callee_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100b3db1;
    }
    eax = t1;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u));
        goto L_100b3db1;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u));
    if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 7u & 1u)) goto L_100b3db1;
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 7u;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (288)) >= 0) goto L_100b3db1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    return (XiEvent_XiEvent_store_members_for_event_find_actor_by_unique_id(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, eax) + (212))), (uint32_t *)(uintptr_t)(out_eax)), *out_eax);
L_100b3db1: ;
    return 0xffffffffu;
    return eax;
}
