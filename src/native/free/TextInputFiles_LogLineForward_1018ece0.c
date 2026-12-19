/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ece0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_LogLineForward_1018ece0.h"
#include "FsBufferedLog_ctor_1018e620.h"
#include "FsBufferedLog_load_page_from_file_1018e800.h"
#include "FsBufferedLog_pager_get_line_1018e7d0.h"
#include "FsBufferedLog_pager_is_loaded_1018e7f0.h"
#include "FsBufferedLog_pager_unload_1018e890.h"

uint32_t TextInputFiles_LogLineForward(unsigned char *self, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (96)) != 0u)
    {
        ecx = xi_ld32(self + (12));
        goto L_1018ecf3;
    }
    return 0u;
L_1018ecf3: ;
    if (xi_ld32(self + (16)) != xi_ld32(self + (8)) - 1u)
    {
        eax = xi_ld32(self + (16));
        goto L_1018ed03;
    }
    edx = xi_ld32(self + (8)) - 1u;
    *out_edx = edx;
    return 0u;
L_1018ed03: ;
    xi_st32(self + (16), (uint32_t)(eax + 1u));
    t1 = xi_divs(eax + 1u, 0x32u);
    t2 = xi_mods(eax + 1u, 0x32u);
    if ((int32_t)t1 >= (int32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (84)))
    {
        edx = t2;
        goto L_1018ed53;
    }
    edx = t2;
    esi = t1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = (FsBufferedLog_pager_is_loaded(ecx, esi, &pnx_callee_eax), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        ecx = t4;
        edx = t5;
        if ((int32_t)esi > 1)
        {
            *out_edx = esi - 2u;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            (FsBufferedLog_pager_unload(ecx, esi - 2u, 0u, ecx, 0u, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_edx);
            edx = t6;
        }
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        FsBufferedLog_load_page_from_file(XI_CAST(unsigned char *, xi_ld32(self + (12))), esi, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (12))), 0u, edx, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
    t7 = xi_divs(xi_ld32(self + (16)), 0x32u);
    t8 = xi_mods(xi_ld32(self + (16)), 0x32u);
    *out_edx = t8;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = FsBufferedLog_pager_get_line(XI_CAST(unsigned char *, xi_ld32(self + (12))), esi, t8, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_1018ed53: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t11 = FsBufferedLog_ctor(XI_CAST(unsigned char *, xi_ld32(self + (4))), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
    return eax;
}
