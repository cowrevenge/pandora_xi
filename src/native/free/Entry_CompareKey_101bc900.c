/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bc900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Entry_CompareKey_101bc900.h"
#include "fn_10312980_10312980.h"
#include "TextInputFiles_GetUsed_101bc9b0.h"
#include "YkCommon_CompareMapped_101c88a0.h"
#include "free_strnicmp_10325d40_10325d40.h"

uint32_t Entry_CompareKey(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t of;
    uint32_t sf;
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
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;

    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    { pnx_callee_eax = (*out_eax); t2 = (TextInputFiles_GetUsed(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    if (t2 == t1)
    {
        edx = t3;
        ebx = t1;
        goto L_101bc922;
    }
    return 1u;
L_101bc922: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
        goto L_101bc93c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
    if (eax == 2u) goto L_101bc980;
    if (eax == 3u) goto L_101bc980;
L_101bc93c: ;
    if (eax == 1u) goto L_101bc980;
    zf = eax == 1u;
    sf = (int32_t)(eax - 1u) < 0;
    of = ((eax ^ 1u) & (eax ^ eax - 1u)) >> 0x1fu;
    if (zf || sf != of) goto L_101bc965;
    if ((int32_t)eax > 3) goto L_101bc965;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    *out_eax = t4;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1));
    t6 = pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, t5 + 0x10u)), 0x12u, 0u, arg1, 0u, 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    t9 = YkCommon_CompareMapped(0u, t6, reg_ebp, (*out_ebx), reg_edi, t8, reg_esi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x20u), t6, t4, ebx, 1u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return t9;
L_101bc965: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    *out_eax = t10;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1));
    t12 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t11 + 0x10u)), 0x12u, 0u, arg1, 0u, 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    t15 = fn_10312980(t12, t10, ebx, 0u);
    return t15;
L_101bc980: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    *out_eax = t16;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1));
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1));
    t18 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t17 + 0x10u)), 0x12u, 0u, arg1, 0u, 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ebx = ebx;
    t21 = pnx_gcall_at((pnx_sp0_src - 0x4u), 0x10325d40u, 0x7u, (*out_eax), (*out_ecx), t20, 5u, t18, t16, ebx, in_edi, in_esi);
    *out_ebx = in_ebx;
    return t21;
}
