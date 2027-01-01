/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadManager_doWrite_101a0680.h"
#include "File_FindByKind_101be470.h"
#include "XiFileBase_close_101be500.h"
#include "XiFileBase_write_101be650.h"

uint32_t FsFileThreadManager_doWrite(unsigned char *self, uint32_t arg68, uint32_t arg69, uint32_t arg70, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    if (arg2 == 3u) goto L_101a068d;
    return 0xffffffffu;
L_101a068d: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg70));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t1 = File_FindByKind(XI_CAST(unsigned char *, 0x1066278cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), arg70, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    if ((int32_t)t1 >= 0) goto L_101a06b2;
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return 0xffffffffu;
L_101a06b2: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg69));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg68));
    t3 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
    *out_eax = arg69;
    *out_edx = t3;
    t4 = (XiFileBase_write(t3, arg68, arg69, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t5 = (*out_edx);
    if ((int32_t)t4 >= 0)
    {
        eax = t4;
        edx = t5;
        goto L_101a06e9;
    }
    edx = t5;
    t6 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
    *out_eax = t6;
    { pnx_callee_eax = (*out_eax); *out_edx = edx; t7 = (XiFileBase_close(t6, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t8 = (*out_edx);
    *out_edx = t8;
    return 0xffffffffu;
L_101a06e9: ;
    t9 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_edx = edx; t10 = (XiFileBase_close(t9, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = ((int32_t)t10 >= 0) * 2u - 1u;
    *out_edx = t11;
    return t11;
}
