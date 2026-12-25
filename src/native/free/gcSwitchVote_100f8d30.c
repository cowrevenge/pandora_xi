/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcSwitchVote_100f8d30.h"
#include "chat_sender_is_blacklisted_100e0a50.h"
#include "gcSwitchVote_inner_step_100f8db0.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcSwitchVote(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100f8d88;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xa1u, 0u, 0u, (*out_ecx), edi, edx, edx, 0xa1u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100f8d88;
    }
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (gcSwitchVote_inner_step(esi + 5u, arg1, 0xfu, arg1), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (5)) != 0u)
    {
        ecx = t5;
        edx = t6;
        edi = esi + 5u;
    }
    else
    {
        eax = (t4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (5));
        ecx = t5;
        edx = t6;
        edi = esi + 5u;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        (gcSwitchVote_inner_step(edi, 0x104df910u, 0xfu, eax), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = (chat_sender_is_blacklisted(edi, 0u, 0u, edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0u)
    {
        ecx = t10;
        edx = t11;
        goto L_100f8d8d;
    }
    eax = t9;
L_100f8d88: ;
    return eax & 0xffffff00u;
L_100f8d8d: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (4), (uint8_t)((uint8_t)arg2));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t12 = ~ecx - 1u;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), 6u, (uint32_t)(uintptr_t)(t12));
    return (t13 & 0xffffff00u) | 1u;
    return eax;
}
