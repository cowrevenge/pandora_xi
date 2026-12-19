/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcInitBlack_do_gcInitBlack_shared_step_100e0620.h"
#include "gcInitBlack_do_game_do_FindByNormalizedName_shared_step_100e0680.h"
#include "gcInitBlack_shared_step_100e05c0.h"

void gcInitBlack_do_gcInitBlack_shared_step(unsigned char *self, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (!(xi_ld8(XI_PTR(unsigned char *, arg3) + (244)) & 1u))
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (gcInitBlack_shared_step(), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (245)) <= 0)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (245));
    }
    else
    {
        esi = 0u;
        edi = arg3 + 4u;
L_100e0644: ;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        (gcInitBlack_do_game_do_FindByNormalizedName_shared_step(XI_CAST(uint32_t *, edi), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if ((int32_t)(esi + 1u) < (int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (245)))
        {
            ecx = t4;
            edx = t5;
            esi = esi + 1u;
            edi = edi + 0x14u;
            goto L_100e0644;
        }
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (245));
        edx = t5;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (244)) & 2u) == 0u)
    {
        eax = (eax & 0xffffff00u) | 1u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | 1u;
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108184), (uint8_t)((uint8_t)eax));
    }
    *out_edx = edx;
    return;
}
