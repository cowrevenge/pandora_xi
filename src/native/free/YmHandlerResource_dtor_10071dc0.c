/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmHandlerResource_dtor_10071dc0.h"
#include "YmScheduler_dtor_10071de0.h"

uint32_t YmHandlerResource_dtor(unsigned char *self, uint32_t arg, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* push esi; mov esi, ecx */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    xi_st32(pnx_sp0 + (0), (uint32_t)(in_esi));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    /* call 0x10071de0 */
    (YmScheduler_dtor(XI_CAST(unsigned char *, esi), 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);

    /* test byte ptr [esp + 8], 1 ; je */
    if ((arg_0x4 & 1u) != 0u)
    {
        /* push esi; call 0x10028710; add esp, 4 */
        pnx_gcall(0x10028710u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    }

    /* mov eax, esi; pop esi */
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    *out_esi = arg_0x4;

    /* edx is whatever the last executed call left there; helpers update (*out_edx). */
    return esi;
    return 0u;
}
