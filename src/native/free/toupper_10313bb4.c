/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313bb4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "toupper_10313bb4.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t toupper(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x109b27b8u)) != 0u) goto L_10313bd2;
    if ((int32_t)arg_0x4 < 97)
    {
        eax = arg_0x4;
        edx = in_edx;
        goto L_10313c21;
    }
    eax = arg_0x4;
    if ((int32_t)eax > 122)
    {
        edx = in_edx;
        goto L_10313c21;
    }
    return eax - 0x20u;
L_10313bd2: ;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329198u))), 0x10u, 0u, 0u, 0u, 1u, 0x109f8410u);   /* kernel32.dll!InterlockedIncrement */
    t2 = in_ecx;
    t3 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x109f840cu)) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = 0u;
        edi = (XI_GLOBAL(uint32_t, 0x10329194u));
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = (XI_GLOBAL(uint32_t, 0x10329194u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t4 = pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x109f8410u);
        t5 = in_ecx;
        t6 = machine_edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t7 = (free_lock_1031d016(0u, XI_CAST(unsigned char *, t5), 0x13u, machine_eax, in_ebp, t5, edi, t6, in_esi, edi, t6, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t8 = machine_edx;
        eax = t7;
        ecx = 0x13u;
        edx = t8;
        ebx = 1u;
    }
    t9 = arg_0x4;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t10 = pnx_gcall(0x10313c23u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t9));
    t11 = machine_edx;
    arg_0x4 = (uint32_t)(t10);
    if (ebx == 0u)
    {
        eax = t10;
        ecx = t9;
        edx = t11;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x109f8410u);
        t13 = machine_edx;
        edx = t13;
    }
    else
    {
        eax = t10;
        ecx = t9;
        edx = t11;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        free_unlock_1031d077(0x13u, machine_eax, edx, &pnx_callee_eax, &pnx_callee_edx);
        t12 = machine_edx;
        edx = t12;
    }
    eax = arg_0x4;
L_10313c21: ;
    *out_edx = edx;
    return eax;
    return eax;
}
