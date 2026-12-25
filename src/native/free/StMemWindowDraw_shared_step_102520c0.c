/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102520c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StMemWindowDraw_shared_step_102520c0.h"
#include "StMemWindowDraw_do_FindArena_10275630.h"

uint32_t StMemWindowDraw_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg2 == 0u)
    {
        eax = arg1;
        goto L_102520eb;
    }
    if ((int32_t)arg2 <= 0)
    {
        eax = arg1;
        goto L_102520eb;
    }
    eax = arg1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0u;
L_102520d4: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = StMemWindowDraw_do_FindArena(XI_CAST(unsigned char *, (*out_ecx)), eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u) goto L_102520e9;
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((int32_t)(esi + 1u) < (int32_t)arg2)
    {
        esi = esi + 1u;
        goto L_102520d4;
    }
    return eax;
L_102520e9: ;
    eax = 0u;
L_102520eb: ;
    return eax;
    return eax;
}
