/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d0780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_do_CopyBlock_101d0780.h"
#include "YkJpeg_CutColor_101cfa00.h"
#include "YkJpeg_DCTBlock_101cff60.h"
#include "YkJpeg_Encode_shared_step_101d01b0.h"
#include "YkJpeg_YkJpeg_CopyBlock_101cfdb0.h"
#include "YkJpeg_YkJpeg_EncodeBlock_101d0210.h"

uint32_t YkJpeg_do_CopyBlock(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x424u;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-1028), (uint32_t)(in_esi));
    if (xi_ld32(self + (8)) != 0u) goto L_101d079f;
    return 1u;
L_101d079f: ;
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(arg1));
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x428u);
    (YkJpeg_YkJpeg_CopyBlock(arg1, arg2, arg5, arg3, arg4, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), ebx, out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-1040), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    *out_edx = t1;
    t2 = (uint32_t)(uintptr_t)((YkJpeg_CutColor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    ebx = 4u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu);
L_101d07e9: ;
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x40cu;
    t4 = (YkJpeg_DCTBlock(edi), 0u);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(edi));
    *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)((YkJpeg_Encode_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, 0u), 0u));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(edi));
    *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)((YkJpeg_YkJpeg_EncodeBlock((struct YkJpeg *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, 0u, 0u, out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t9 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t8;
        edx = t9;
        ebx = ebx - 1u;
        edi = edi + 0x100u;
        goto L_101d07e9;
    }
    eax = t8;
    edx = t9;
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x41cu));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x40cu;
    t10 = (uint32_t)(uintptr_t)((YkJpeg_DCTBlock((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x41cu)), 0u));
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x41cu));
    *out_edx = t11;
    t12 = (uint32_t)(uintptr_t)((YkJpeg_Encode_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x41cu), 1u), 0u));
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x41cu));
    *out_edx = t13;
    t14 = (uint32_t)(uintptr_t)((YkJpeg_YkJpeg_EncodeBlock((struct YkJpeg *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x41cu), 1u, 1u, out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x51cu));
    *out_edx = t15;
    t16 = (uint32_t)(uintptr_t)((YkJpeg_DCTBlock((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x51cu)), 0u));
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x51cu));
    *out_edx = t17;
    t18 = (uint32_t)(uintptr_t)((YkJpeg_Encode_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x51cu), 2u), 0u));
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x51cu));
    *out_edx = t19;
    (YkJpeg_YkJpeg_EncodeBlock((struct YkJpeg *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self + 0x51cu), 2u, 2u, out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t20 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-1032));
    *out_esi = xi_ld32(pnx_sp0 + (-1028));
    *out_edi = xi_ld32(pnx_sp0 + (-1036));
    *out_edx = t20;
    return 0u;
    return eax;
}
