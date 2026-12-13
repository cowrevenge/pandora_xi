/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a5ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimTM2BucketSetActive_102a5ea0.h"
#include "sqMemFree_10276110.h"
#include "sq_debug_printf_102858b0.h"

void sqimTM2BucketSetActive(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg_0x4 != 0xffffffffu)
    {
        eax = arg_0x4;
        goto L_102a5ebd;
    }
    if ((XI_GLOBAL(uint32_t, 0x109a2864u)) != 0u) goto L_102a5ee8;
L_102a5eb2: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x102a5f00u)();
    t2 = machine_edx;
    XI_GLOBAL(uint32_t, 0x109a2864u) = (uint32_t)(t1);
;
    *out_edx = t2;
    return;
L_102a5ebd: ;
    if (eax == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2864u));
        goto L_102a5ed7;
    }
    eax = (XI_GLOBAL(uint32_t, 0x109a2864u));
    if (eax == 0u) goto L_102a5eb2;
    arg_0x4 = (uint32_t)(0x103bdec0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    sq_debug_printf((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), in_edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_102a5ed7: ;
    if (eax != 0u) goto L_102a5ee8;
    arg_0x4 = (uint32_t)(0x103bde78u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    sq_debug_printf((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), in_edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_102a5ee8: ;
    arg_0x4 = (uint32_t)(0x109a2864u);
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
        edx = in_edx;
        ebx = arg_0x4;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
        ebx = arg_0x4;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
L_102a5f5c: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (260));
        xi_st32(XI_PTR(unsigned char *, eax) + (260), (uint32_t)(0u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        sqMemFree(eax, 0x103bde10u, 0x57u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t4 = in_ecx;
        t5 = machine_edx;
        if (t3 != 0u)
        {
            eax = t3;
            ecx = t4;
            edx = t5;
            goto L_102a5f5c;
        }
        eax = t3;
        edx = t5;
    }
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0u));
    *out_edx = edx;
    return;
}
