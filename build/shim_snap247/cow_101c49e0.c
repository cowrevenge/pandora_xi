/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "TextInputFiles_FileMngSubmitPathKind6_101c49e0.c"

/* PASS 189: the tail call to 0x101c0fc0 goes through the harness's own call seam, exactly as
   side A's instrumented original does (tools/cow/cowdiff.c cow_stub_call), so both sides
   LOG the call and the harness's stub table may ANSWER it. If nothing answers, real() runs
   our native callee and pops the word its ret would have popped - either branch equals A. */
void cow_stub_call(Guest* g, unsigned target, GuestFn real);
static Guest *pnx_seam_g_101c49e0;
static uint32_t pnx_seam_a0_101c49e0;
static uint32_t pnx_seam_a1_101c49e0;
static uint32_t pnx_seam_a2_101c49e0;
static uint32_t pnx_seam_a3_101c49e0;
static uint32_t pnx_seam_a4_101c49e0;
static uint32_t pnx_seam_a5_101c49e0;
static uint32_t pnx_seam_a6_101c49e0;
static uint32_t pnx_seam_a7_101c49e0;
static uint32_t pnx_seam_a8_101c49e0;
static uint32_t pnx_seam_a9_101c49e0;
static uint32_t pnx_seam_a10_101c49e0;
static uint32_t pnx_seam_a11_101c49e0;
static uint32_t pnx_seam_a12_101c49e0;
static uint32_t pnx_seam_a13_101c49e0;
static uint32_t pnx_seam_a14_101c49e0;
static uint32_t pnx_seam_a15_101c49e0;
static uint32_t pnx_seam_a16_101c49e0;
static uint32_t pnx_seam_a17_101c49e0;
static uint32_t pnx_seam_a18_101c49e0;
static uint32_t pnx_seam_a19_101c49e0;
static uint32_t pnx_seam_a20_101c49e0;
static uint32_t pnx_seam_a21_101c49e0;
static void pnx_seam_real_101c49e0(Guest *g)
{
    (void)g;
    g->eax = TextInputFiles_SubmitPathKind6((uint32_t)(uintptr_t)pnx_seam_a0_101c49e0, (unsigned char *)(uintptr_t)pnx_seam_a1_101c49e0, (uint32_t)(uintptr_t)pnx_seam_a2_101c49e0, (uint32_t)(uintptr_t)pnx_seam_a3_101c49e0, (uint32_t)(uintptr_t)pnx_seam_a4_101c49e0, (uint32_t)(uintptr_t)pnx_seam_a5_101c49e0, (uint32_t)(uintptr_t)pnx_seam_a6_101c49e0, (uint32_t)(uintptr_t)pnx_seam_a7_101c49e0, (uint32_t)(uintptr_t)pnx_seam_a8_101c49e0, (uint32_t)(uintptr_t)pnx_seam_a9_101c49e0, (uint32_t)(uintptr_t)pnx_seam_a10_101c49e0, (uint32_t)(uintptr_t)pnx_seam_a11_101c49e0, (uint32_t)(uintptr_t)pnx_seam_a12_101c49e0, (uint32_t)(uintptr_t)pnx_seam_a13_101c49e0, (uint32_t)(uintptr_t)pnx_seam_a14_101c49e0, (uint32_t)(uintptr_t)pnx_seam_a15_101c49e0, (uint32_t)(uintptr_t)pnx_seam_a16_101c49e0, (uint32_t *)(uintptr_t)pnx_seam_a17_101c49e0, (uint32_t *)(uintptr_t)pnx_seam_a18_101c49e0, (uint32_t *)(uintptr_t)pnx_seam_a19_101c49e0, (uint32_t *)(uintptr_t)pnx_seam_a20_101c49e0, (uint32_t *)(uintptr_t)pnx_seam_a21_101c49e0);
    g->esp += 12u;   /* we ran the target ourselves, so we pop its return-address slot and the 8 bytes of caller words its ret names the way its ret would have */
}
void pnx_tail_101c0fc0_101c49e0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint32_t a17, uint32_t a18, uint32_t a19, uint32_t a20, uint32_t a21)
{
    pnx_seam_a0_101c49e0 = a0;
    pnx_seam_a1_101c49e0 = a1;
    pnx_seam_a2_101c49e0 = a2;
    pnx_seam_a3_101c49e0 = a3;
    pnx_seam_a4_101c49e0 = a4;
    pnx_seam_a5_101c49e0 = a5;
    pnx_seam_a6_101c49e0 = a6;
    pnx_seam_a7_101c49e0 = a7;
    pnx_seam_a8_101c49e0 = a8;
    pnx_seam_a9_101c49e0 = a9;
    pnx_seam_a10_101c49e0 = a10;
    pnx_seam_a11_101c49e0 = a11;
    pnx_seam_a12_101c49e0 = a12;
    pnx_seam_a13_101c49e0 = a13;
    pnx_seam_a14_101c49e0 = a14;
    pnx_seam_a15_101c49e0 = a15;
    pnx_seam_a16_101c49e0 = a16;
    pnx_seam_a17_101c49e0 = a17;
    pnx_seam_a18_101c49e0 = a18;
    pnx_seam_a19_101c49e0 = a19;
    pnx_seam_a20_101c49e0 = a20;
    pnx_seam_a21_101c49e0 = a21;
    cow_stub_call(pnx_seam_g_101c49e0, 0x101c0fc0u, pnx_seam_real_101c49e0);
}

void cow_lift_101c49e0(Guest* g)
{
    pnx_seam_g_101c49e0 = g;   /* PASS 189: the seam wrapper needs the guest */
    const uint32_t in_cf = g->cf;
    const uint32_t in_df = g->df;
    const uint32_t in_eax = g->eax;
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_esi = g->esi;
    const uint32_t in_of = g->of;
    const uint32_t in_pf = g->pf;
    const uint32_t in_sf = g->sf;
    const uint32_t in_zf = g->zf;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    TextInputFiles_FileMngSubmitPathKind6(in_cf, in_df, in_eax, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN - machine-lifted; the readability rules do not apply to this block by design,
   because it is generated guest translation rather than a human's argument.
   Convention: thiscall/fastcall(ecx), 0 parameter(s), no return (tail call).
   TAIL CALL: this entry ends in `jmp 0x101c0fc0`, not `call`+`ret`, so the frame has no epilogue.
   Frame, pushes and locals read back off the entry's generated body: 0 push(es) [-], frame pointer no, 0 locals, no pops, no ret - ends in jmp 0x101c0fc0.
   Arguments: 1 register argument(s) [ecx], 0 stack word(s).
   The argument reads come FIRST: they are reads of the caller's frame at the esp the entry arrived with
   (sp0), which no push can move. */
void cow_adapter_101c49e0(Guest* g)
{
    uint32_t sp0 = g->esp; /* the caller's esp, before this entry touched it: where the args live */

    { uint32_t A = (uint32_t)(g->ecx + 0x4u); g->ecx = (uint32_t)(rd32(A)); }   /* 0x101c49e0: register ecx, replayed as the entry ran it */
    cow_lift_101c49e0(g);
    /* no epilogue: the target's own `ret` returned for this entry, popping OUR CALLER's return-address
       slot. eax is whatever it left there, and esp is where it left it. */
}
/* COW_ADAPTER END */
