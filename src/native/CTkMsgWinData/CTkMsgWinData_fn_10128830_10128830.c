/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10128830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_fn_10128830_10128830.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t CTkMsgWinData_fn_10128830(struct CTkMsgWinData *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) == 0u)
    {
        edx = in_edx;
        goto L_101288ef;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (0));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    ebx = arg3;
L_10128855: ;
    if ((uint8_t)eax != 0x7fu) goto L_101288aa;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (1)) + 5u > 0x3du)
    {
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (1)) + 5u;
        goto L_101288a7;
    }
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (1)) + 5u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101288f4u + xi_ld8(XI_PTR(unsigned char *, 0x10128904u + eax)) * 4u));
    ecx = xi_ld8(XI_PTR(unsigned char *, 0x10128904u + eax));
    switch (t1 - XI_RD)
    {
    case 0x10128874u: goto L_10128874;
    case 0x10128885u: goto L_10128885;
    case 0x10128896u: goto L_10128896;
    case 0x101288a7u: goto L_101288a7;
    default: XI_TRAP(0x1012886du, "switch");
    }
    return (uint32_t)(eax);
L_10128874: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 2u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t7));
    eax = t7;
    edx = t6;
    ebx = ebx + 2u;
L_101288e5: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
        goto L_10128855;
    }
L_101288ef: ;
    *out_edx = edx;
    return (uint32_t)(eax);
L_10128885: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 3u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t5));
    eax = t5;
    edx = t4;
    ebx = ebx + 3u;
    goto L_101288e5;
L_10128896: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 4u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t3));
    eax = t3;
    edx = t2;
    ebx = ebx + 4u;
    goto L_101288e5;
L_101288a7: ;
    ebx = ebx + 1u;
    goto L_101288e5;
L_101288aa: ;
    if ((uint8_t)eax != 0x1eu)
    {
        if ((uint8_t)eax != 0x1fu)
        {
            *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t12 = (char_is_double_byte_lead(ebx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), out_edx), pnx_callee_eax);
            t13 = (*out_ecx);
            t14 = t12 + xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t14));
            eax = t12;
            ecx = t13;
            edx = t14;
            ebx = ebx + t12;
        }
        else
        {
            t10 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 2u;
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t10));
            t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
            xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t11));
            eax = t11;
            edx = t10;
            ebx = ebx + 2u;
        }
    }
    else
    {
        t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 2u;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t9));
        eax = t9;
        edx = t8;
        ebx = ebx + 2u;
    }
    goto L_101288e5;
}
