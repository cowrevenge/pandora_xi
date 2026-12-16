/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "load_screens_subtitles_menu_10018a50.h"
#include "OpeningSubtitle_Reset_10018b30.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"

uint32_t load_screens_subtitles_menu(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(self + (0), (uint32_t)(0x10329fdcu));
    xi_st32(self + (4), (uint32_t)(0u));
    if (arg1 == 0u) goto L_10018a98;
    if (arg1 == 2u) goto L_10018a84;
    if (arg1 != 3u) goto L_10018ad7;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) < 0) goto L_10018ad7;
    eax = 0xdb67u;
L_10018a9d: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-4)));
    t1 = (YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), eax, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x1047d128u)), in_edi, edx, in_esi, in_ebp, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = in_edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    xi_st32(self + (4), (uint32_t)(t3));
    if (t3 == 0u)
    {
        eax = t3;
        edx = t2;
    }
    else
    {
        eax = t3;
        edx = t2;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t4 = in_edx;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10350fd8u));
        *out_edx = t4;
        t5 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x10350fd8u, eax, 0u, 0u, 0x104e1bf8u, 0u, edx, 0u, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t6 = in_edx;
        xi_st32(self + (8), (uint32_t)(t5));
        eax = t5;
        edx = t6;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (OpeningSubtitle_Reset((uint32_t)(uintptr_t)(self)), 0u);
L_10018ad7: ;
    return (uint32_t)(uintptr_t)(self);
L_10018a84: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) < 0) goto L_10018ad7;
    eax = 0xd9c3u;
    goto L_10018a9d;
L_10018a98: ;
    eax = 0x9a6bu;
    goto L_10018a9d;
    return eax;
}
