/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100570d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_YmSchedulerTask_static_value_init_100570d0.h"
#include "script_value_free_owned_string_100683d0.h"

void YmSchedulerTask_YmSchedulerTask_static_value_init(struct YmSchedulerTask *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint8_t, 0x1047bcb8u)) & 1u) goto L_100570ee;
    ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bcb8u));
    XI_GLOBAL(uint8_t, 0x1047bcb8u) = (uint8_t)((uint8_t)(ecx | 1u));
;
    eax = (in_eax & 0xffffff00u) | 1u;
    edx = in_edx;
    esi = 0x1047bef8u;
    edi = 0x40u;
L_10069b9d: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (script_value_free_owned_string(esi - 8u, eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if (edi != 1u)
    {
        eax = t1;
        edx = t2;
        esi = esi - 8u;
        edi = edi - 1u;
        goto L_10069b9d;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return;
L_100570ee: ;
    return;
}
