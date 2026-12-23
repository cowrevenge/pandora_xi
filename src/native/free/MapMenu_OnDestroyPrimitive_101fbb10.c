/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fbb10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MapMenu_OnDestroyPrimitive_101fbb10.h"
#include "YkWndTrack_YkWndTrack_GetCurEntry_101fb400.h"

void MapMenu_OnDestroyPrimitive(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = YkWndTrack_YkWndTrack_GetCurEntry(XI_CAST(struct YkWndTrack *, (XI_GLOBAL(uint32_t, 0x10663894u))), (pnx_esp - 0x4u), &pnx_callee_ecx);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0)) & 0xfbu));
            xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)(0x80u));
        }
    }
    *out_edx = edx;
    return;
}
