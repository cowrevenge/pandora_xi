/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ec50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_LogLineBack_1018ec50.h"
#include "FsBufferedLog_ctor_1018e620.h"
#include "FsBufferedLog_load_page_from_file_1018e800.h"
#include "FsBufferedLog_pager_get_line_1018e7d0.h"
#include "FsBufferedLog_pager_is_loaded_1018e7f0.h"
#include "FsBufferedLog_pager_unload_1018e890.h"

uint32_t TextInputFiles_LogLineBack(unsigned char *self, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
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
        goto L_1018ec65;
    }
    return 0u;
L_1018ec65: ;
    if ((int32_t)xi_ld32(self + (16)) > 0)
    {
        eax = xi_ld32(self + (16));
        goto L_1018ec79;
    }
    xi_st32(self + (16), (uint32_t)(0u));
    return 0u;
L_1018ec79: ;
    xi_st32(self + (16), (uint32_t)(eax - 1u));
    t1 = xi_divs(eax - 1u, 0x32u);
    t2 = xi_mods(eax - 1u, 0x32u);
    if ((int32_t)t1 >= (int32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (84)))
    {
        edx = t2;
        goto L_1018eccc;
    }
    edx = t2;
    ebx = xi_ld8(XI_PTR(unsigned char *, ecx) + (84));
    esi = t1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t3 = (FsBufferedLog_pager_is_loaded(ecx, esi, &pnx_callee_eax), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        ecx = t4;
        edx = t5;
        if ((int32_t)esi < (int32_t)(ebx - 2u))
        {
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            (FsBufferedLog_pager_unload(ecx, esi + 2u, ebx, ecx, 0u, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_edx);
            edx = t6;
        }
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        FsBufferedLog_load_page_from_file(XI_CAST(unsigned char *, xi_ld32(self + (12))), esi, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (12))), 0u, edx, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
    t7 = xi_divs(xi_ld32(self + (16)), 0x32u);
    t8 = xi_mods(xi_ld32(self + (16)), 0x32u);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t9 = FsBufferedLog_pager_get_line(XI_CAST(unsigned char *, xi_ld32(self + (12))), esi, t8, (uint32_t *)(uintptr_t)(out_edx));
    return t9;
L_1018eccc: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t10 = FsBufferedLog_ctor(XI_CAST(unsigned char *, xi_ld32(self + (4))), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    return t10;
    return eax;
}
