/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c2c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_XiFileImpl_restart_file_thread_101c2c80.h"
#include "XiFileImpl_fileThreadResume_101c33f0.h"
#include "XiFileImpl_fileThreadStop_101c33e0.h"
#include "fn_10312031_10312031.h"

uint32_t XiFileImpl_XiFileImpl_restart_file_thread(struct XiFileImpl *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_244;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    unsigned zf;

    xi_st32(pnx_sp0 + (-584), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(in_ebp));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u)) == 0u)
    {
        xi_st32(pnx_sp0 + (-592), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x1f4u));
        xi_st32(pnx_sp0 + (-596), (uint32_t)(0x1037cbb4u));
        xi_st32(pnx_sp0 + (-600), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        { xi_st32(pnx_sp0 + (-592), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x1f4u)); xi_st32(pnx_sp0 + (-588), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-584), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); t3 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x1037cbb4u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x25cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    else
    {
        xi_st32(pnx_sp0 + (-592), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x1f4u));
        xi_st32(pnx_sp0 + (-596), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xd0u));
        xi_st32(pnx_sp0 + (-600), (uint32_t)(0x1037cbbcu));
        xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        { xi_st32(pnx_sp0 + (-596), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xd0u)); xi_st32(pnx_sp0 + (-592), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x1f4u)); xi_st32(pnx_sp0 + (-588), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t1 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x1037cbbcu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x260u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    { *out_ecx = (uint32_t)(uintptr_t)(self); XiFileImpl_fileThreadStop((*out_eax), out_ecx, out_edx); }
    t5 = (*out_ecx);
    xi_st32(pnx_sp0 + (-592), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
    xi_st32(pnx_sp0 + (-596), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
    t6 = pnx_gcall_at((pnx_sp0_src - 0x24cu), (XI_GLOBAL(uint32_t, 0x10329128u)), 0x12u, 0u, t5, 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)));
    t7 = (*out_edx);
    if (t6 != 0xffffffffu)
    {
        eax = t6;
        ebp = t6;
        goto L_101c2d08;
    }
    eax = t6;
    edx = t7;
    *out_eax = eax;
    { *out_ecx = (uint32_t)(uintptr_t)(self); t8 = XiFileImpl_fileThreadResume((*out_eax), out_ecx, out_edx); }
    *out_ebx = xi_ld32(pnx_sp0 + (-584));
    *out_ebp = xi_ld32(pnx_sp0 + (-588));
    return (t8 & 0xffffff00u) | 1u;
L_101c2d08: ;
    xi_st32(pnx_sp0 + (-592), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0u));
L_101c2d12: ;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-532));
    edi = 0x10354054u;
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi)), b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        loc_244 = 0u;
    }
    else
    {
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-532));
        edi = 0x1037cbc4u;
        ecx = 3u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi)), b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
        if (zf)
        {
            eax = 0u;
            loc_244 = 0u;
        }
        else
        {
            xi_st32(pnx_sp0 + (-580), (uint32_t)(1u));
            eax = 0u;
            loc_244 = 1u;
        }
    }
    xi_st32(pnx_sp0 + (-600), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = 0u;
    t9 = pnx_gcall_at((pnx_sp0_src - 0x254u), (XI_GLOBAL(uint32_t, 0x10329120u)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), 0u, 2u, ebp, (uint32_t)(pnx_sp0_src + (uint32_t)(-576)));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 != 0u)
    {
        eax = t9;
        goto L_101c2d12;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    xi_st32(pnx_sp0 + (-600), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    t12 = pnx_gcall_at((pnx_sp0_src - 0x254u), (XI_GLOBAL(uint32_t, 0x1032911cu)), 0x12u, 0u, ecx, 0u, 1u, ebp);
    t13 = (*out_edx);
    { *out_ecx = (uint32_t)(uintptr_t)(self); XiFileImpl_fileThreadResume((*out_eax), out_ecx, out_edx); }
    *out_ebx = xi_ld32(pnx_sp0 + (-584));
    *out_esi = xi_ld32(pnx_sp0 + (-592));
    *out_edi = xi_ld32(pnx_sp0 + (-596));
    *out_ebp = xi_ld32(pnx_sp0 + (-588));
    return (int32_t)xi_ld32(pnx_sp0 + (-580)) < 80;
}
