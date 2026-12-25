/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e84c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGmPrintSend_100e84c0.h"
#include "enQueFreeNum_100dddf0.h"
#include "fn_10312090_10312090.h"
#include "fn_10314982_10314982.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcGmPrintSend(uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x214u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
;
    xi_st32(pnx_sp0 + (-504), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e850f;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(pnx_sp0 + (-508), (uint32_t)(eax + 0x10u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x218u);
    t1 = (enQueFreeNum(XI_CAST(uint32_t *, eax + 0x10u), &pnx_callee_eax), 0u);
    if ((int32_t)t1 < 10)
    {
        eax = t1;
        goto L_100e850f;
    }
    xi_st32(pnx_sp0 + (-508), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(pnx_sp0 + (-512), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-500))));
    *out_ecx = arg1;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-500));
    pnx_esp = pnx_sp0_src - 0x1f8u;
    fn_10314982(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-500)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), in_ebp, (*out_edx), esi, esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-520), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x1fu));
    pnx_esp = pnx_sp0_src - 0x1f0u;
    t4 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x1fu, 1u, 2u, (*out_ecx), edi, (*out_edx), (*out_edx), 0x1fu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if (t4 != 0u)
    {
        esi = t4;
        goto L_100e8519;
    }
    eax = t4;
L_100e850f: ;
    return eax & 0xffffff00u;
L_100e8519: ;
    xi_st32(pnx_sp0 + (-508), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-512), (uint32_t)(0x96u));
    xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-500))));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(esi + 8u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265756));
    t6 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t5));
    *out_ecx = t5;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-500));
    pnx_esp = pnx_sp0_src - 0x204u;
    fn_10312090(esi + 8u, (uint32_t)(pnx_sp0_src + (uint32_t)(-500)), 0x96u, t6, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, esi) + (157), (uint8_t)(0u));
    edi = esi + 8u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t9 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-524), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(esi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x1fcu;
    t10 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), 0xcu, (uint32_t)(uintptr_t)(t9));
    *out_esi = xi_ld32(pnx_sp0 + (-504));
    return (t10 & 0xffffff00u) | 1u;
    return eax;
}
