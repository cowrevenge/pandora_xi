/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100342a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_GetColliObjPos_100342a0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "matrix44_set_identity_100279b0.h"

void KzObject_GetColliObjPos(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (4)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_1003430b;
    }
    eax = xi_ld32(self + (4));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (YmResourceFile_fn_10072fb0(eax, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    t3 = xi_ld16(XI_PTR(unsigned char *, t1) + (50)) * 0x40u + 0x40u;
    t4 = xi_ld16(XI_PTR(unsigned char *, t1) + (50));
    t5 = pnx_gcall(0x10028640u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t3), 2u);
    t6 = in_ecx;
    t7 = machine_edx;
    xi_st32(self + (8), (uint32_t)(t5));
    if (t5 == 0u)
    {
        ecx = t6;
        edx = t7;
        goto L_1003430b;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    edi = t4;
    t8 = (eax + 0xfu & 0xffffff00u) | (eax + 0xfu & 0xf0u);
    xi_st32(self + (12), (uint32_t)(t8));
    if ((int32_t)edi <= 0)
    {
        eax = t8;
    }
    else
    {
        eax = t8;
        ebx = 0u;
        ebp = edi;
L_100342e7: ;
        *out_eax = eax;
        *out_edx = edx;
        t9 = xi_ld32(self + (12));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t10 = (matrix44_set_identity(XI_CAST(uint32_t *, ebx + t9)), 0u);
        t11 = in_ecx;
        t12 = machine_edx;
        if (ebp != 1u)
        {
            eax = t10;
            edx = t12;
            ebx = ebx + 0x40u;
            ebp = ebp - 1u;
            goto L_100342e7;
        }
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t13 = pnx_gcall(0x10028640u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), 2u);
    t14 = in_ecx;
    t15 = machine_edx;
    xi_st32(self + (20), (uint32_t)(t13));
    if (t13 != 0u) goto L_1003432b;
    ecx = t14;
    edx = t15;
L_1003430b: ;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
    }
    else
    {
        eax = xi_ld32(self + (8));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t16 = pnx_gcall(0x10028700u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t17 = in_ecx;
        t18 = machine_edx;
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    if (xi_ld32(self + (20)) != 0u)
    {
        esi = xi_ld32(self + (20));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall(0x10028700u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    }
L_1003432b: ;
    return;
}
