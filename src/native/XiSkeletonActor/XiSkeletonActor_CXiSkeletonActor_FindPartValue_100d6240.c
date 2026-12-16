/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d6240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_CXiSkeletonActor_FindPartValue_100d6240.h"
#include "KzObject_GetOsmResFile_10029e70.h"
#include "KzObject_fn_1002c710_1002c710.h"
#include "KzObject_fn_1002c750_1002c750.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t XiSkeletonActor_CXiSkeletonActor_FindPartValue(struct XiSkeletonActor *self, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((int32_t)arg_0x4 >= 0)
    {
        eax = arg_0x4;
        goto L_100d6251;
    }
    eax = arg_0x4;
    if ((int32_t)eax > 9)
    {
        edx = in_edx;
        goto L_100d629e;
    }
L_100d6251: ;
    arg_0x4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100d629e;
    }
    edx = t2;
    ebx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    ebp = (eax + 0x30u) << 0x18u | 0x706577u;
L_100d6272: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = (KzObject_GetOsmResFile(ebx, &pnx_callee_eax), 0u);
    t4 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (0)) == 0u)
    {
        eax = t3;
        edx = t4;
        goto L_100d6297;
    }
    edx = t4;
    esi = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    edi = 0u;
L_100d6281: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = KzObject_fn_1002c710(arg_0x4, edi, edx, edx, edi);
    t6 = machine_edx;
    if (t5 == ebp)
    {
        edx = t6;
        goto L_100d62a7;
    }
    eax = t5;
    edx = t6;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        edi = edi + 1u;
        goto L_100d6281;
    }
L_100d6297: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) != 0u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
        goto L_100d6272;
    }
L_100d629e: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100d62a7: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t7 = KzObject_fn_1002c750(arg_0x4, edi, &pnx_callee_ecx);
    t8 = machine_edx;
    *out_edx = t8;
    return t7;
    return eax;
}
