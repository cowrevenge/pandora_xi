/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10029f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_ConnectOSM_10029f70.h"
#include "KzOSM_fn_10025010_10025010.h"
#include "KzOSM_fn_10029c90_10029c90.h"
#include "KzOSM_fn_10029f00_10029f00.h"
#include "KzOSM_fn_1002a0c0_1002a0c0.h"
#include "KzObject_fn_100250f0_100250f0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t KzObject_ConnectOSM(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_ecx = (XI_GLOBAL(uint32_t, 0x1047d128u));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x1047d128u));
    { pnx_callee_eax = (*out_eax); t2 = (YmResourceFile_fn_10072fb0(arg1, &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((xi_ld8(XI_PTR(unsigned char *, t2 + 0x32u)) & 0x7fu) == 0u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, t2 + 0x32u)) & 0x7fu;
        ecx = t3;
        edx = t4;
        goto L_10029fd8;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, t2 + 0x32u)) & 0x7fu;
    ecx = t3;
    edx = t4;
    edi = t2;
    if (eax != 1u)
    {
        eax = eax - 1u;
        esi = 0u;
        goto L_10029fbd;
    }
    eax = eax - 1u;
    *out_eax = eax;
    *out_edx = edx;
    t5 = Mem_AllocDefault(0x1c8u, (*out_edx), (pnx_sp0_src - 0x18u), out_ecx, out_edx);
    t6 = (*out_edx);
    if (t5 == 0u) goto L_10029ff7;
    eax = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_esi = reg_esi; t7 = (KzOSM_fn_10025010(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t8 = (*out_edx);
    if (t7 == 0u) goto L_10029ff7;
    eax = t7;
    edx = t8;
    esi = t7;
    *out_eax = eax;
    *out_edx = edx;
    t9 = KzObject_fn_100250f0(XI_CAST(struct KzObject *, esi), edi, (pnx_sp0_src - 0x18u));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_10029fbd: ;
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    { *out_ecx = (uint32_t)(uintptr_t)(self); KzOSM_fn_10029f00(esi, (*out_eax), out_ecx, out_edx); t15 = 0u; }
    t16 = (*out_edx);
    KzOSM_fn_1002a0c0(XI_CAST(struct KzOSM *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    return esi;
L_10029fd8: ;
    *out_eax = eax;
    *out_edx = edx;
    t11 = Mem_AllocDefault(0x3cu, (*out_edx), (pnx_sp0_src - 0x18u), out_ecx, out_edx);
    t12 = (*out_edx);
    if (t11 == 0u) goto L_10029ff7;
    eax = t11;
    edx = t12;
    esi = t11;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = esi; t13 = (KzOSM_fn_10029c90(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t14 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032a72cu));
    eax = t13;
    edx = t14;
    goto L_10029fbd;
L_10029ff7: ;
    return 0u;
}
