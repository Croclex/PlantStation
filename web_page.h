#pragma once
// Контрольная панель PlantStation. Отдаётся по GET /. Не требует интернета:
// всё (стили, скрипт, иконки) встроено в страницу.

const char WEB_PAGE[] PROGMEM = R"rawliteral(<!doctype html>
<html lang="en">
<head>
<meta charset="utf-8">
<meta name="viewport" content="width=device-width,initial-scale=1,viewport-fit=cover">
<meta name="color-scheme" content="light dark">
<title>PlantStation</title>
<link rel="icon" type="image/png" sizes="32x32" href="data:image/png;base64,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">
<link rel="apple-touch-icon" sizes="180x180" href="data:image/png;base64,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">
<script>(function(){var t=null;try{t=localStorage.getItem("ps_theme")}catch(e){}
if(!t)t=window.matchMedia&&matchMedia("(prefers-color-scheme: dark)").matches?"dark":"light";
document.documentElement.setAttribute("data-theme",t)})();</script>
<style>
:root{
  --bg:#edf4ee;--card:#fff;--text:#1c1c1e;--muted:#8e8e93;--line:#e5e5ea;
  --green:#34c759;--green-dark:#248a3d;--red:#ff3b30;--chip:#eef9f1;--chip-text:#1f7a37;
  --ring:#d1d1d6;--shadow:0 1px 3px rgba(0,0,0,.06),0 6px 20px rgba(0,0,0,.05);
  --glow:52,199,89;  /* RGB-тройка цвета свечения блоков (зелёный сайта) */
  --card-glass:rgba(255,255,255,.3);  /* фон блоков и кнопок шапки — прозрачность 70% */
}
:root[data-theme="dark"]{
  --card-glass:rgba(28,28,30,.3);
  --bg:#0a1f14;--card:#1c1c1e;--text:#f2f2f7;--muted:#8e8e93;--line:#2c2c2e;
  --green:#30d158;--green-dark:#30d158;--red:#ff453a;--chip:#173b22;--chip-text:#7ee29a;
  --ring:#3a3a3c;--shadow:none;
}
*{box-sizing:border-box;-webkit-tap-highlight-color:transparent}
html{margin:0;background:var(--bg);color:var(--text);min-height:100%}
body{margin:0;background:transparent;min-height:100vh}
/* Фон — диагональный градиент: светлая тема — блёклые зелёные оттенки, тёмная — оттенки тёмно-зелёного.
   Градиенты не умеют плавно перетекать друг в друга, поэтому это два слоя, которые меняются прозрачностью. */
:root{--grad-light:linear-gradient(135deg,#f7fbef 0%,#dcefe0 45%,#bfe0c9 100%);
  --grad-dark:linear-gradient(135deg,#07261a 0%,#103823 50%,#081a10 100%)}
body::before,body::after{content:"";position:fixed;inset:0;z-index:-1;pointer-events:none;transition:opacity .5s ease}
body::before{background:var(--grad-light)}
body::after{background:var(--grad-dark);opacity:0}
:root[data-theme="dark"] body::before{opacity:0}
:root[data-theme="dark"] body::after{opacity:1}
body{font:15px/1.35 -apple-system,BlinkMacSystemFont,"SF Pro Text","Segoe UI",Roboto,Helvetica,Arial,sans-serif;
  padding:max(12px,env(safe-area-inset-top)) 16px 32px;touch-action:manipulation}
.wrap{max-width:720px;margin:0 auto}
button{font:inherit;color:inherit;border:0;background:none;cursor:pointer}
.num{font-variant-numeric:tabular-nums}

/* ---------- 1. Верхняя секция ---------- */
.top{display:grid;grid-template-columns:1fr auto 1fr;align-items:center;gap:8px;margin-bottom:18px}
.next{min-width:0;font-size:12px;color:var(--muted);line-height:1.25}
.next>span:first-child{display:block;white-space:nowrap;overflow:hidden;text-overflow:ellipsis}
.next b{display:block;font-size:20px;color:var(--text);font-weight:600;white-space:nowrap}
.next b small{font-size:12px;font-weight:500;color:var(--muted)}
.next .pumpline{white-space:nowrap;overflow:hidden;text-overflow:ellipsis}
.next.running b{color:var(--green)}
.clock{text-align:center}
.clock .brand{font-size:11px;font-weight:700;letter-spacing:1.5px;text-transform:uppercase;color:var(--green-dark);line-height:1.2}
.clock .time{font-size:34px;font-weight:600;letter-spacing:.5px;line-height:1.1}
.clock .date{font-size:12px;color:var(--muted)}
/* батарея под датой: значок как на телефоне + проценты */
.bat{display:inline-flex;align-items:center;gap:4px;margin-top:3px;font-size:12px;font-weight:600;color:var(--muted)}
.bat svg{width:24px;height:12px;display:block}
.bat .lvl{fill:var(--green)}
.bat.low .lvl{fill:var(--red)}
.bat.low{color:var(--red)}
.bat .bolt{fill:rgb(var(--warn))}
.actions{display:flex;justify-content:flex-end;gap:6px}
.icon-btn{width:38px;height:38px;border-radius:50%;background:var(--card-glass);box-shadow:var(--shadow);
  display:grid;place-items:center;font-size:13px;font-weight:600}
.icon-btn svg{width:19px;height:19px}
.offline{color:var(--red)}

/* ---------- 2. Помпы ---------- */
/* затухание краёв у прокручиваемых рядов: --fl/--fr = ширина затухания слева/справа */
.fade-x{--fl:0px;--fr:0px;overflow-x:auto;scrollbar-width:none;-webkit-overflow-scrolling:touch;
  -webkit-mask-image:linear-gradient(to right,transparent,#000 var(--fl),#000 calc(100% - var(--fr)),transparent);
  mask-image:linear-gradient(to right,transparent,#000 var(--fl),#000 calc(100% - var(--fr)),transparent)}
.fade-x::-webkit-scrollbar{display:none}
.fade-x.fl{--fl:28px}.fade-x.fr{--fr:28px}
.pump-card{margin-bottom:14px;padding-bottom:10px}
.pumps{display:flex;gap:12px;margin:-4px -12px -6px;padding:12px 14px 10px;scroll-snap-type:x proximity}
.pump{flex:0 0 64px;display:flex;flex-direction:column;align-items:center;gap:5px;scroll-snap-align:center}
.pump .dot{width:64px;height:64px;border-radius:50%;display:grid;place-items:center;
  background:var(--card);border:2px solid var(--ring);color:var(--muted);
  transition:background-color .3s ease,border-color .3s ease,color .3s ease,transform .2s ease}
.pump .dot svg{width:66%;height:66%}
/* кнопка сброса времён всех помп — в конце ряда */
.pump.reset .dot{--c:255,59,48!important;color:var(--red);border-color:rgba(255,59,48,.45)!important}
.pump.reset:disabled .dot{transform:none!important;box-shadow:none!important}
.pump.reset .dot svg{width:46%;height:46%}
.pump.reset:disabled{opacity:.35;cursor:default}
.pump.reset .n{font-size:12px}
.pump.has .dot{border-color:var(--green);color:var(--green)}
.pump.sel .dot{background:var(--green);border-color:var(--green);color:#fff}
.pump.run .dot{animation:pulse 1.2s ease-in-out infinite}
.pump .n{font-size:14px;font-weight:600;color:var(--muted);transition:color .3s ease}
.pump.sel .n{color:var(--text)}
@keyframes pulse{0%,100%{box-shadow:0 0 0 0 rgba(52,199,89,.55)}50%{box-shadow:0 0 0 6px rgba(52,199,89,0)}}

/* ---------- 3. Расписание ---------- */
.card{background:var(--card-glass);border-radius:18px;padding:14px 12px 14px;box-shadow:var(--shadow)}
.card h2,.sec-title{margin:0 0 2px;text-align:center;font-size:16px;font-weight:600;color:var(--muted);
  text-transform:uppercase;letter-spacing:.6px}
.card{transition:height .3s ease,box-shadow .2s ease}
/* смена помпы: старые времена «волной» исчезают, новые «волной» появляются */
.chip.enter,.times .empty.enter{animation:chipIn .32s ease backwards}
.chip.leave,.times .empty.leave{animation:chipOut .22s ease both}
@keyframes chipIn{from{opacity:0;transform:translateY(-6px) scale(.92)}to{opacity:1;transform:none}}
@keyframes chipOut{from{opacity:1;transform:none}to{opacity:0;transform:translateY(-6px) scale(.92)}}
.card h2{margin-bottom:6px}
.sec-title{margin-bottom:4px}
/* дни недели — строками: [день] [времена в ряд с переносом] [+] */
.days{display:flex;flex-direction:column}
.drow{display:grid;grid-template-columns:36px 1fr 34px;align-items:center;gap:10px;padding:10px 0}
.day{width:36px;height:36px;border-radius:50%;display:grid;place-items:center;
  font-weight:600;background:var(--bg);font-size:15px}
.day.today{background:var(--green);color:#fff}
.times{display:flex;flex-wrap:wrap;align-items:center;gap:8px 6px;min-height:26px}
.times .empty{color:var(--ring);font-size:14px;padding-left:2px}
.chip{display:inline-flex;align-items:center;padding:0;line-height:1.2;white-space:nowrap;border-radius:8px}
.chip .ct{background:var(--chip);color:var(--chip-text);font-size:13px;font-weight:600;padding:4px 4px 4px 6px;
  border:1px solid rgba(var(--glow),.6);  /* контур секции времени со всех сторон */
  border-radius:8px 0 0 8px;transition:background-color .15s,color .15s,border-color .15s}
.chip .cd{background:var(--green);color:#fff;font-size:11px;font-weight:600;padding:2px 6px 2px 4px;
  border-radius:0 7px 7px 0;box-shadow:inset 2px 0 0 rgba(0,0,0,.12);transition:background-color .15s}
.chip.armed .ct{background:var(--red);color:#fff;border-color:var(--red)}
.chip.armed .cd{background:#c4271e}
.add{width:34px;height:34px;border-radius:50%;background:var(--green);color:#fff;font-size:24px;line-height:1;
  display:grid;place-items:center;box-shadow:0 2px 8px rgba(52,199,89,.35)}
.add svg{width:16px;height:16px;display:block}
.add:disabled{opacity:.35;box-shadow:none}
.hint{text-align:center;font-size:12px;color:var(--muted);margin:10px 8px 0}

/* ---------- 4. Сохранение ---------- */
.save{margin-top:18px;display:flex;justify-content:center}
.save button{min-width:200px;height:50px;border-radius:25px;background:var(--green);color:#fff;font-size:17px;
  font-weight:600;box-shadow:0 4px 14px rgba(52,199,89,.35);transition:background-color .15s,box-shadow .15s,opacity .25s}
.save button:disabled{background:var(--ring);color:var(--muted);box-shadow:none;cursor:default}

/* ---------- Барабан выбора времени ---------- */
.modal{position:fixed;inset:0;background:rgba(0,0,0,.4);display:none;align-items:flex-end;justify-content:center;z-index:10}
.modal.open{display:flex;animation:veilIn .25s ease both}
/* пока открыто окно, остальной экран размыт — вдвое слабее, чем фон под самим окном (8 px против 16 px) */
.modal{-webkit-backdrop-filter:blur(8px);backdrop-filter:blur(8px)}
@keyframes veilIn{from{opacity:0}to{opacity:1}}
.sheet{width:100%;max-width:420px;background:var(--card);border-radius:18px 18px 0 0;
  padding:12px 16px max(18px,env(safe-area-inset-bottom));animation:up .22s ease-out}
@media(min-width:600px){.modal{align-items:center}.sheet{border-radius:18px}}
@keyframes up{from{transform:translateY(40px);opacity:.4}to{transform:none;opacity:1}}
/* плавное закрытие окон: затемнение гаснет, окно уезжает вниз */
.modal.closing{animation:veilOut .25s ease both;pointer-events:none}
.modal.closing .sheet{animation:down .25s ease both}
@keyframes veilOut{from{opacity:1}to{opacity:0}}
@keyframes down{from{transform:none;opacity:1}to{transform:translateY(40px);opacity:0}}
.sheet-head{display:flex;justify-content:space-between;align-items:center;margin-bottom:6px}
.sheet-head b{font-size:16px}
.sheet-head button{color:var(--green-dark);font-size:16px;padding:6px 4px}
.sheet-head button.cancel{color:var(--muted)}
.picker{display:flex;justify-content:center;gap:10px}
.pgroup{border:1px solid rgba(var(--glow),.6);border-radius:14px;padding:8px 6px 4px}
.ptitle{text-align:center;font-size:12px;font-weight:600;color:var(--muted);text-transform:uppercase;letter-spacing:.4px;
  margin-bottom:2px;white-space:nowrap}
.pwheels{position:relative;display:flex;justify-content:center;gap:2px;height:220px;overflow:hidden;
  -webkit-mask-image:linear-gradient(transparent,#000 30%,#000 70%,transparent);
  mask-image:linear-gradient(transparent,#000 30%,#000 70%,transparent)}
.pwheels::before{content:"";position:absolute;left:2px;right:2px;top:90px;height:40px;border-radius:10px;
  background:var(--bg);pointer-events:none}
.pwheels .colon{position:relative;align-self:center;font-size:24px;font-weight:600}
.pwheels .unit{position:relative;align-self:center;font-size:17px;color:var(--muted);min-width:18px;padding-right:4px}
.wheel{position:relative;width:60px;height:220px;overflow-y:scroll;scroll-snap-type:y mandatory;
  scrollbar-width:none;overscroll-behavior:contain;padding:90px 0}
.wheel::-webkit-scrollbar{display:none}
.wheel div{height:40px;line-height:40px;text-align:center;font-size:23px;scroll-snap-align:center;
  color:var(--muted);transition:color .1s;user-select:none}
.wheel div.on{color:var(--text);font-weight:600}

/* баннер новой прошивки и версия внизу */
.fwbar{display:flex;align-items:center;justify-content:space-between;gap:10px;background:var(--card-glass);border-radius:14px;
  padding:10px 10px 10px 14px;margin-bottom:14px;box-shadow:var(--shadow);font-size:14px;border:1.5px solid var(--green)}
.fwbar[hidden]{display:none}
.fwbar.err{border-color:var(--red)}
.pill{background:var(--green);color:#fff;border-radius:16px;padding:7px 14px;font-weight:600;font-size:14px;white-space:nowrap}
.pill[hidden]{display:none}
.ver{text-align:center;color:var(--muted);font-size:12px;margin-top:14px}
/* ---------- Окно «Wi-Fi» (как в fw_update.html): домашняя сеть, к которой подключается PlantStation ---------- */
:root{--warn:224,161,0}
:root[data-theme="dark"]{--warn:255,214,10}
.icon-btn.off svg{stroke:rgb(var(--warn))}  /* значок Wi-Fi жёлтый, пока нет подключения к домашней сети */
:root[data-theme="dark"] .icon-btn.off{--c:var(--warn)}
.sheet.wifi{max-height:90vh;overflow-y:auto;padding-top:18px}
:root[data-theme="dark"] .sheet.wifi{background:rgba(28,28,30,.5)}  /* окно Wi-Fi в тёмной теме — прозрачность 50% */
#modal .sheet{background:#fff}  /* светлая тема: окно белое, блоки внутри — бледно-зелёные */
:root[data-theme="light"] #modal .pgroup{background:#eef6ef}
:root[data-theme="light"] #modal .pwheels::before{background:#fff}  /* полоса выбранного значения — белая на зелёном */
:root[data-theme="dark"] #modal .sheet{background:rgba(28,28,30,.3)}  /* тёмная тема — прозрачность 70% */
/* матовое стекло: то, что за окнами, размыто — фон просвечивает, но не мешает тексту */
#modal .sheet,.sheet.wifi{-webkit-backdrop-filter:blur(16px) saturate(1.2);backdrop-filter:blur(16px) saturate(1.2)}
/* свечение окон — как у карточек: зелёная рамка и мягкий ореол, в тёмной теме неон */
#modal .sheet,.sheet.wifi{--c:var(--glow)}
:root[data-theme="light"] :is(#modal .sheet,.sheet.wifi){border:1px solid rgba(var(--c),.45);
  box-shadow:0 0 6px rgba(var(--c),.3),0 0 16px rgba(var(--c),.2)}
:root[data-theme="dark"] :is(#modal .sheet,.sheet.wifi){border:1px solid rgba(var(--c),.35);
  box-shadow:0 0 6px rgba(var(--c),.25),0 0 18px rgba(var(--c),.18),inset 0 0 10px rgba(var(--c),.06)}
@media(max-width:599px){:is(#modal .sheet,.sheet.wifi){border-bottom:0}}  /* снизу окно прилегает к краю экрана */
.sheet.wifi h3{margin:0 0 4px;font-size:17px;text-align:center}
/* окна настроек открываются поверх окна «Настройки» */
#wifiModal,#tgModal,#apModal{z-index:11}
/* ---------- Окно «Настройки»: строки разделов ---------- */
.srows{display:flex;flex-direction:column;margin:8px 0 14px}
.srow{display:flex;align-items:center;gap:12px;padding:11px 4px;text-align:left;border-bottom:1px solid var(--line);width:100%}
.srow:last-child{border-bottom:0}
.srow .si{flex:none;width:34px;height:34px;border-radius:50%;display:grid;place-items:center;background:rgba(var(--glow),.14);color:var(--green-dark)}
.srow .si svg{width:18px;height:18px;fill:none;stroke:currentColor;stroke-width:2;stroke-linecap:round;stroke-linejoin:round}
.srow .sx{flex:1;min-width:0;display:flex;flex-direction:column;gap:1px}
.srow .sx b{font-size:15px;font-weight:600}
.srow .sx span{font-size:13px;color:var(--muted);white-space:nowrap;overflow:hidden;text-overflow:ellipsis}
.srow .sx span.ok{color:var(--green-dark)}.srow .sx span.bad{color:var(--red)}.srow .sx span.warn{color:rgb(var(--warn))}
.srow .chev{flex:none;color:var(--muted);font-size:20px;line-height:1}
.srow select{flex:none;max-width:52%;padding:8px 10px;border-radius:10px;border:1px solid var(--line);background:var(--bg);color:var(--text);font:inherit;font-size:14px}
.tzhint{font-size:12px;color:var(--muted);margin:-8px 4px 8px 50px}
.tzhint button{color:var(--green-dark);font-weight:600;font-size:12px;padding:0}
.seg{flex:none;display:flex;background:var(--bg);border:1px solid var(--line);border-radius:10px;padding:2px}
.seg button{padding:6px 10px;border-radius:8px;font-size:13px;color:var(--muted)}
.seg button.on{background:var(--green);color:#fff;font-weight:600}
.warnbox{font-size:12px;color:rgb(var(--warn));margin:0 0 12px}
.wst{text-align:center;color:var(--muted);font-size:14px;margin:0 0 14px;min-height:1.3em}
.wst.ok{color:var(--green-dark)}.wst.bad{color:var(--red)}
.fld{margin-bottom:12px}
.fld>span{display:block;font-size:13px;color:var(--muted);margin-bottom:4px}
.fld .row{display:flex;gap:6px}
.sheet.wifi input{flex:1;min-width:0;padding:9px 11px;border-radius:10px;border:1px solid var(--line);
  background:var(--bg);color:var(--text);font:inherit;font-size:16px;outline:none}
.sheet.wifi input:focus{border-color:var(--green)}
.ico{flex:none;width:42px;border-radius:10px;border:1px solid var(--line);background:var(--bg);color:var(--text);
  display:inline-flex;align-items:center;justify-content:center}
.ico svg{width:18px;height:18px;fill:none;stroke:currentColor;stroke-width:2;stroke-linecap:round;stroke-linejoin:round}
.ico.spin svg{animation:w-spin 1s linear infinite}
@keyframes w-spin{to{transform:rotate(360deg)}}
.nets{list-style:none;margin:6px 0 0;padding:0;max-height:168px;overflow-y:auto;border-radius:10px;border:1px solid var(--line)}
.nets:empty{display:none}
.nets li{display:flex;align-items:center;gap:8px;padding:9px 11px;cursor:pointer;font-size:15px}
.nets li+li{border-top:1px solid var(--line)}
.nets li:hover,.nets li.sel{background:rgba(var(--glow),.14)}
.nets li b{flex:1;font-weight:400;overflow:hidden;text-overflow:ellipsis;white-space:nowrap}
.nets li i{font-style:normal;color:var(--muted);font-size:12px}
.nets .msg{cursor:default;color:var(--muted)}
.sheet.wifi .hint{font-size:12px;color:var(--muted);margin:0 0 14px;text-align:left}
.dlg-btns{display:flex;gap:10px;justify-content:center}
.dlg-btns button{min-width:110px;padding:10px 16px;border-radius:12px;font-size:15px;font-weight:600;
  border:1px solid var(--line);background:var(--bg);color:var(--text)}
.dlg-btns button.yes{background:var(--green);border-color:var(--green);color:#fff}
.forget{display:block;margin:12px auto 0;padding:6px 10px;color:var(--red);font-size:14px;font-weight:600}
.forget[hidden]{display:none}
.toast{position:fixed;left:50%;bottom:28px;transform:translateX(-50%) translateY(20px);background:var(--text);
  color:var(--bg);padding:10px 18px;border-radius:20px;font-size:14px;opacity:0;transition:.25s;pointer-events:none;z-index:20}
.toast.show{opacity:1;transform:translateX(-50%)}
.toast.err{background:var(--red);color:#fff}

/* смена языка: текст гаснет за 0.25 с и проявляется за 0.25 с */
[data-t],#next,#date,.day,#pickTitle,#fwText,#wifiSt,#wifiHint{transition:opacity .25s ease}
/* время и длительность в плашке гаснут вместе; цветовые переходы плашки (выделение красным) сохраняем */
.chip .ct,.chip .cd{transition:opacity .25s ease,background-color .15s,color .15s,border-color .15s}
.lang-out [data-t],.lang-out #next,.lang-out #date,.lang-out .day,.lang-out .chip .ct,.lang-out .chip .cd,
.lang-out #pickTitle,.lang-out #fwText,.lang-out #wifiSt,.lang-out #wifiHint{opacity:0}
/* смена темы: все цвета перетекают за 0.5 с */
html.theme-anim,html.theme-anim body,html.theme-anim *,html.theme-anim *::before,html.theme-anim *::after{
  transition:background-color .5s ease,color .5s ease,border-color .5s ease,box-shadow .5s ease,fill .5s ease,stroke .5s ease,opacity .5s ease!important}

@media(max-width:380px){.clock .time{font-size:30px}.next b{font-size:17px}.next{font-size:11px}.icon-btn{width:34px;height:34px}}

/* ---------- Заставка (4,5 с): зёрнышко падает в центр и вырастает в цветок ---------- */
.splash{position:fixed;inset:0;z-index:100;background:var(--grad-light);overflow:hidden;
  animation:splashOut 2s ease 2.5s forwards}
.splash .seed{position:absolute;left:50%;top:50%;width:11px;height:15px;margin:-15px 0 0 -5.5px;
  border-radius:50% 50% 50% 50%/62% 62% 38% 38%;background:var(--green-dark);
  animation:seedFall .9s cubic-bezier(.55,0,1,.45) both,seedLand .35s ease-out .9s forwards}
.splash svg{position:absolute;left:50%;top:50%;width:160px;height:213px;margin:-133px 0 0 -80px;overflow:visible}
.splash .pot{fill:none;stroke:var(--muted);stroke-width:2.5;stroke-linecap:round;stroke-linejoin:round;
  stroke-dasharray:1;stroke-dashoffset:1;opacity:0;animation:draw .5s ease-out .95s forwards}
.splash .stem{fill:none;stroke:var(--green);stroke-width:3;stroke-linecap:round;
  stroke-dasharray:1;stroke-dashoffset:1;opacity:0;animation:draw .7s ease-out 1.15s forwards}
.splash .leaf{fill:var(--green);transform:scale(0);animation:leafGrow .45s cubic-bezier(.3,1.6,.6,1) forwards}
.splash .leaf.l2{fill:var(--green-dark)}
.splash .plant{transform-origin:60px 100px;transform-box:view-box;animation:sway 1s ease-in-out 2.1s}
.splash .name{position:absolute;left:0;right:0;top:50%;margin-top:72px;text-align:center;font-size:13px;
  font-weight:600;letter-spacing:3px;text-transform:uppercase;color:var(--muted);opacity:0;
  animation:fadeUp .4s ease 1.9s forwards}
@keyframes seedFall{from{transform:translateY(calc(-50vh - 24px)) rotate(-160deg)}to{transform:none}}
@keyframes seedLand{0%{transform:none}40%{transform:scale(1.35,.65)}100%{transform:scale(.4);opacity:0}}
/* скругленный конец линии нулевой длины виден точкой — до старта линия скрыта */
@keyframes draw{from{stroke-dashoffset:1;opacity:1}to{stroke-dashoffset:0;opacity:1}}
@keyframes leafGrow{to{transform:scale(1)}}
@keyframes sway{0%,100%{transform:none}35%{transform:rotate(-3deg)}70%{transform:rotate(2deg)}}
@keyframes fadeUp{from{opacity:0;transform:translateY(6px)}to{opacity:1;transform:none}}
:root[data-theme="dark"] .splash{background:var(--grad-dark)}
@keyframes splashOut{to{opacity:0;visibility:hidden}}
@media(prefers-reduced-motion:reduce){.splash{display:none}}
/* листики, разлетающиеся от кнопки «Сохранить» */
.burst-leaf{position:fixed;width:26px;height:26px;margin:-13px 0 0 -13px;pointer-events:none;z-index:30;color:var(--green)}
.burst-leaf.l2{color:var(--green-dark)}
.burst-leaf svg{display:block;width:100%;height:100%}

/* ---------- Наведение (перенесено из index.html): увеличение + блик-полоса слева направо ---------- */
.icon-btn,.pump .dot,.add,.chip,.save button,.pill{position:relative;overflow:hidden;--shine:rgba(0,0,0,.06)}
:root[data-theme="dark"] :is(.icon-btn,.pump .dot){--shine:rgba(255,255,255,.08)}
.pump.sel .dot,.add,.chip,.save button,.pill{--shine:rgba(255,255,255,.35)}  /* на зелёном блик светлый */
.icon-btn{transition:transform .2s ease,box-shadow .2s ease}
.add{transition:transform .2s ease,box-shadow .2s ease,opacity .2s}
.chip,.pill{transition:transform .2s ease,box-shadow .2s ease}
.save button{transition:background-color .15s,box-shadow .2s ease,opacity .25s,transform .2s ease}
:is(.icon-btn,.pump .dot,.add,.chip,.save button,.pill)::after{content:"";position:absolute;top:-50%;left:-30px;width:14px;height:200%;
  background:var(--shine);transform:rotate(35deg);pointer-events:none;transition:left 550ms cubic-bezier(.19,1,.22,1)}
.save button::after{width:50px;left:-75px}  /* большая кнопка — полоса шире, как у карточек */
@media(hover:hover){  /* только мышь: на телефоне «залипшее» наведение после касания не нужно */
  .icon-btn:hover{transform:scale(1.08);box-shadow:0 4px 12px rgba(0,0,0,.14)}
  .pump:hover .dot{transform:scale(1.08)}
  .add:not(:disabled):hover{transform:scale(1.08);box-shadow:0 4px 14px rgba(52,199,89,.5)}
  .chip:hover{transform:scale(1.06);box-shadow:0 3px 10px rgba(0,0,0,.12)}
  .pill:hover{transform:scale(1.06);box-shadow:0 4px 14px rgba(52,199,89,.45)}
  .save button:not(:disabled):hover{transform:scale(1.04)}
  :is(.icon-btn,.chip,.pill):hover::after,.pump:hover .dot::after,
  :is(.add,.save button):not(:disabled):hover::after{left:120%}
}
/* телефон: тот же эффект по касанию (увеличение + блик), без наведения */
.chip.tap,.add.tap,.pill.tap{animation:tapPop .55s ease}
.save button.tap{animation:tapPopSave .55s ease}
.pump .dot.tap{animation:tapPop .55s ease}
:is(.chip,.add,.pump .dot,.pill).tap::after{animation:shineSweep 550ms cubic-bezier(.19,1,.22,1)}
.save button.tap::after{animation:shineSweepWide 550ms cubic-bezier(.19,1,.22,1)}
@keyframes tapPop{0%{transform:none}35%{transform:scale(1.08)}100%{transform:none}}
@keyframes tapPopSave{0%{transform:none}35%{transform:scale(1.04)}100%{transform:none}}
@keyframes shineSweep{from{left:-30px}to{left:120%}}
@keyframes shineSweepWide{from{left:-75px}to{left:120%}}
@media(prefers-reduced-motion:reduce){
  :is(.icon-btn,.pump .dot,.add,.chip,.save button,.pill){transition:none}
  :is(.icon-btn,.pump .dot,.add,.chip,.save button,.pill)::after{transition:none}
  .icon-btn:hover,.pump:hover .dot,.add:hover,.chip:hover,.save button:hover,.pill:hover{transform:none}
}

/* ---------- Свечение блоков (перенесено из fw_update.html) ----------
   Цвет — RGB-тройка --c. Блоки (карточки помп и расписания, плашка обновления) светятся зелёным
   в обеих темах — как карточки со шкалой; кнопки темы и языка — белым неоном только в тёмной теме. */
:root[data-theme="dark"]{--glow:48,209,88}
.card,.fwbar{--c:var(--glow)}
.icon-btn{--c:255,255,255}
/* светлая тема: свечение цветом блока */
:root[data-theme="light"] :is(.card,.fwbar){border:1px solid rgba(var(--c),.45);
  box-shadow:0 0 6px rgba(var(--c),.3),0 0 16px rgba(var(--c),.2)}
/* тёмная тема: неон — внешнее свечение в два слоя и лёгкое внутреннее */
:root[data-theme="dark"] :is(.card,.fwbar){border:1px solid rgba(var(--c),.35);
  box-shadow:0 0 6px rgba(var(--c),.25),0 0 18px rgba(var(--c),.18),inset 0 0 10px rgba(var(--c),.06)}
:root[data-theme="dark"] .icon-btn{border:1px solid rgba(var(--c),.35);text-shadow:0 0 6px rgba(var(--c),.8);
  box-shadow:0 0 6px rgba(var(--c),.25),0 0 18px rgba(var(--c),.18),inset 0 0 10px rgba(var(--c),.06)}
:root[data-theme="dark"] .icon-btn svg{filter:drop-shadow(0 0 4px rgba(var(--c),.8))}
.fwbar.err{--c:255,59,48}
/* кнопка «Сохранить»: зелёное свечение, пока есть что сохранять; неактивная — без свечения */
.save button{--c:var(--glow)}
:root[data-theme="light"] .save button:not(:disabled){box-shadow:0 0 8px rgba(var(--c),.4),0 0 20px rgba(var(--c),.25)}
:root[data-theme="dark"] .save button:not(:disabled){box-shadow:0 0 8px rgba(var(--c),.45),0 0 24px rgba(var(--c),.3)}
@media(hover:hover){
  :root[data-theme="light"] .save button:not(:disabled):hover{box-shadow:0 0 10px rgba(var(--c),.55),0 0 28px rgba(var(--c),.35)}
  :root[data-theme="dark"] .save button:not(:disabled):hover{box-shadow:0 0 10px rgba(var(--c),.6),0 0 32px rgba(var(--c),.42)}
}
/* иконки помп: с расписанием и выбранная — зелёным; без расписания — белым неоном в тёмной теме.
   Только внешнее свечение, слабее, чем у карточек; внутри кружка и у иконки растения свечения нет. */
.pump .dot{--c:255,255,255;transition:background-color .3s ease,border-color .3s ease,color .3s ease,transform .2s ease,box-shadow .3s ease}
:is(.pump.has,.pump.sel) .dot{--c:var(--glow)}
:root[data-theme="light"] :is(.pump.has,.pump.sel) .dot{box-shadow:0 0 4px rgba(var(--c),.18),0 0 10px rgba(var(--c),.12)}
:root[data-theme="light"] .pump.sel .dot{box-shadow:0 0 5px rgba(var(--c),.28),0 0 12px rgba(var(--c),.18)}
:root[data-theme="dark"] .pump .dot{box-shadow:0 0 4px rgba(var(--c),.15),0 0 10px rgba(var(--c),.1)}
:root[data-theme="dark"] .pump:not(.has):not(.sel) .dot{border-color:rgba(var(--c),.35)}
:root[data-theme="dark"] .pump.sel .dot{box-shadow:0 0 5px rgba(var(--c),.3),0 0 12px rgba(var(--c),.2)}
@media(hover:hover){  /* при наведении свечение усиливается */
  :root[data-theme="light"] :is(.card,.fwbar):hover{box-shadow:0 0 8px rgba(var(--c),.45),0 0 24px rgba(var(--c),.3)}
  .pump:hover .dot{box-shadow:0 0 6px rgba(var(--c),.3),0 0 14px rgba(var(--c),.2)!important}
  :root[data-theme="light"] .pump:not(.has):not(.sel):hover .dot{--c:142,142,147}  /* белое на светлом не видно */
  :root[data-theme="dark"] :is(.card,.fwbar,.icon-btn):hover{
    box-shadow:0 0 8px rgba(var(--c),.45),0 0 28px rgba(var(--c),.32),inset 0 0 14px rgba(var(--c),.1)}
}
</style>
</head>
<body>
<div class="splash" id="splash" aria-hidden="true">
  <div class="seed"></div>
  <svg viewBox="0 0 120 160">
    <path class="pot" pathLength="1" d="M33 100h54M38 100l4.5 36a3 3 0 0 0 3 2.6h29a3 3 0 0 0 3-2.6L82 100"/>
    <g class="plant">
      <path class="stem" pathLength="1" d="M60 100c0-14-2-24 0-46"/>
      <g transform="translate(60 92) rotate(200)"><path class="leaf" style="animation-delay:1.45s" d="M0 0c6-9 19-10 26-4C19 3 7 4 0 0z"/></g>
      <g transform="translate(60 84) rotate(-22)"><path class="leaf l2" style="animation-delay:1.6s" d="M0 0c6-9 19-10 26-4C19 3 7 4 0 0z"/></g>
      <g transform="translate(59 73) rotate(212)"><path class="leaf l2" style="animation-delay:1.75s" d="M0 0c5-7 15-8 20-3C15 2 5 3 0 0z"/></g>
      <g transform="translate(60 65) rotate(-32)"><path class="leaf" style="animation-delay:1.9s" d="M0 0c5-7 15-8 20-3C15 2 5 3 0 0z"/></g>
      <g transform="translate(60 55) rotate(-62)"><path class="leaf" style="animation-delay:2.05s" d="M0 0c3-5 10-6 13-2C10 1 3 2 0 0z"/></g>
      <g transform="translate(60 55) rotate(242)"><path class="leaf l2" style="animation-delay:2.1s" d="M0 0c3-5 10-6 13-2C10 1 3 2 0 0z"/></g>
    </g>
  </svg>
  <div class="name">PlantStation</div>
</div>
<div class="wrap">

  <header class="top">
    <div class="next" id="next">
      <span data-t="next"></span>
      <b class="num" id="nextTime">--:--</b>
      <span class="pumpline" id="nextPump"></span>
    </div>
    <div class="clock">
      <div class="brand">PlantStation</div>
      <div class="time num" id="clock">--:--</div>
      <div class="date" id="date">&nbsp;</div>
      <div class="bat num" id="bat" hidden></div>
    </div>
    <div class="actions">
      <button class="icon-btn" id="setBtn" aria-label="Settings"></button>
      <button class="icon-btn" id="langBtn" aria-label="Language"></button>
      <button class="icon-btn" id="themeBtn" aria-label="Theme"></button>
    </div>
  </header>

  <div class="fwbar" id="fwBar" hidden><span id="fwText"></span><button class="pill" id="fwBtn" data-t="install"></button></div>

  <section class="card pump-card">
    <h2 class="sec-title" data-t="pumpTitle"></h2>
    <div class="pumps fade-x" id="pumps"></div>
  </section>

  <section class="card" id="card">
    <h2 data-t="weekdays"></h2>
    <div class="days" id="days"></div>
    <div class="hint" data-t="hint"></div>
  </section>

  <section class="save"><button id="saveBtn" disabled data-t="save"></button></section>
  <div class="ver" id="fwVer"></div>
</div>

<div class="modal" id="modal">
  <div class="sheet">
    <div class="sheet-head">
      <button class="cancel" id="pickCancel" data-t="cancel"></button>
      <b id="pickTitle"></b>
      <button id="pickOk" data-t="add"></button>
    </div>
    <div class="picker">
      <div class="pgroup">
        <div class="ptitle" data-t="trigger"></div>
        <div class="pwheels">
          <div class="wheel num" id="wheelH"></div>
          <div class="colon">:</div>
          <div class="wheel num" id="wheelM"></div>
        </div>
      </div>
      <div class="pgroup">
        <div class="ptitle" data-t="duration"></div>
        <div class="pwheels">
          <div class="wheel num" id="wheelS"></div>
          <div class="unit" data-t="sec"></div>
        </div>
      </div>
    </div>
  </div>
</div>
<div class="modal" id="setModal">
  <div class="sheet wifi">
    <h3 data-t="setTitle"></h3>
    <div class="srows">
      <button class="srow" id="rowWifi" type="button"><span class="si" id="icoWifi"></span>
        <span class="sx"><b data-t="setWifi"></b><span id="rowWifiSt"></span></span><span class="chev">›</span></button>
      <button class="srow" id="rowTg" type="button"><span class="si" id="icoTg"></span>
        <span class="sx"><b data-t="setTg"></b><span id="rowTgSt"></span></span><span class="chev">›</span></button>
      <button class="srow" id="rowAp" type="button"><span class="si" id="icoAp"></span>
        <span class="sx"><b data-t="setAp"></b><span id="rowApSt"></span></span><span class="chev">›</span></button>
      <div class="srow"><span class="si" id="icoTz"></span>
        <span class="sx"><b data-t="setTz"></b><span id="rowTzSt"></span></span><select id="tzSel" aria-label="Time zone"></select></div>
      <div class="tzhint" id="tzHint" hidden></div>
      <div class="srow"><span class="si" id="icoRot"></span>
        <span class="sx"><b data-t="setRot"></b><span data-t="setRotSub"></span></span>
        <div class="seg"><button type="button" id="rot0" data-t="rotNormal"></button><button type="button" id="rot2">180°</button></div></div>
    </div>
    <div class="dlg-btns"><button id="setClose" type="button" data-t="close"></button></div>
  </div>
</div>

<div class="modal" id="tgModal">
  <form class="sheet wifi" id="tgForm" autocomplete="off" novalidate>
    <h3 data-t="setTg"></h3>
    <p class="wst" id="tgSt"></p>
    <div class="fld"><span data-t="tgToken"></span>
      <div class="row"><input id="tgToken" type="password" maxlength="64" autocapitalize="off" spellcheck="false" autocomplete="off">
        <button class="ico" id="tgEye" type="button" aria-label="Show token"><svg viewBox="0 0 24 24" aria-hidden="true"><path d="M1 12s4-8 11-8 11 8 11 8-4 8-11 8-11-8-11-8z"/><circle cx="12" cy="12" r="3"/></svg></button></div></div>
    <div class="fld"><span data-t="tgChat"></span>
      <div class="row"><input id="tgChat" inputmode="numeric" maxlength="20" autocapitalize="off" spellcheck="false"></div></div>
    <p class="hint" data-t="tgHint"></p>
    <div class="dlg-btns"><button class="yes" type="submit" data-t="save"></button><button id="tgCancel" type="button" data-t="cancel"></button></div>
    <button class="forget" id="tgOff" type="button" data-t="tgOffBtn"></button>
  </form>
</div>

<div class="modal" id="apModal">
  <form class="sheet wifi" id="apForm" autocomplete="off" novalidate>
    <h3 data-t="setAp"></h3>
    <p class="wst" id="apSsid"></p>
    <div class="fld"><span data-t="apNewPass"></span>
      <div class="row"><input id="apPass" type="password" maxlength="63" autocapitalize="off" spellcheck="false" autocomplete="new-password">
        <button class="ico" id="apEye" type="button" aria-label="Show password"><svg viewBox="0 0 24 24" aria-hidden="true"><path d="M1 12s4-8 11-8 11 8 11 8-4 8-11 8-11-8-11-8z"/><circle cx="12" cy="12" r="3"/></svg></button></div></div>
    <p class="warnbox" id="apWarn"></p>
    <div class="dlg-btns"><button class="yes" type="submit" data-t="save"></button><button id="apCancel" type="button" data-t="cancel"></button></div>
  </form>
</div>

<div class="modal" id="wifiModal">
  <form class="sheet wifi" id="wifiForm" autocomplete="off" novalidate>
    <h3 data-t="wifiTitle"></h3>
    <p class="wst" id="wifiSt"></p>
    <div class="fld"><span data-t="wifiSsid"></span>
      <div class="row"><input id="wifiSsid" maxlength="32" autocapitalize="off" autocorrect="off" spellcheck="false">
        <button class="ico" id="wifiScan" type="button" aria-label="Scan"><svg viewBox="0 0 24 24" aria-hidden="true"><path d="M21 12a9 9 0 1 1-2.64-6.36M21 3v6h-6"/></svg></button></div>
      <ul class="nets" id="wifiNets"></ul></div>
    <div class="fld"><span data-t="wifiPass"></span>
      <div class="row"><input id="wifiPass" type="password" maxlength="63" autocapitalize="off" spellcheck="false" autocomplete="new-password">
        <button class="ico" id="wifiEye" type="button" aria-label="Show password"><svg viewBox="0 0 24 24" aria-hidden="true"><path d="M1 12s4-8 11-8 11 8 11 8-4 8-11 8-11-8-11-8z"/><circle cx="12" cy="12" r="3"/></svg></button></div></div>
    <p class="hint" id="wifiHint"></p>
    <div class="dlg-btns"><button class="yes" type="submit" data-t="save"></button><button id="wifiCancel" type="button" data-t="cancel"></button></div>
    <button class="forget" id="wifiForget" type="button" data-t="wifiForget"></button>
  </form>
</div>
<div class="toast" id="toast"></div>

<script>
(function(){
"use strict";
var T={
 en:{next:"Next watering",weekdays:"Weekdays",save:"Save",cancel:"Cancel",add:"Add",pump:"Pump",pumpTitle:"Pump",install:"Install",wifiTitle:"Home Wi-Fi network",wifiSsid:"Network",wifiPass:"Password",
   wifiHint:"Stored in PlantStation memory. If this page is open over the home network, the connection may drop after the change — then join the “%ap” network (%ip).",
   wifiOk:"Connected to “%s” · %ip",wifiConnecting:"Connecting to “%s”…",wifiNoSsid:"Network “%s” not found",
   wifiFail:"Could not connect to “%s” — check the password",wifiNone:"No network set",
   wifiScanning:"Searching…",wifiScanFail:"Search failed — type the name manually",wifiEmpty:"No networks found",
   wifiBadSsid:"Enter the network name",wifiBadPass:"Password must be 8–63 characters (or empty for an open network)",
   wifiSaved:"Saved, connecting to “%s”",
   setTitle:"Settings",setWifi:"Home Wi-Fi",setTg:"Telegram bot",setAp:"Access point",setTz:"Time zone",setRot:"Display",
   setRotSub:"image orientation",rotNormal:"Normal",close:"Close",setSaved:"Saved",
   tgOk:"Connected as @%s",tgOkNoName:"Connected",tgConnecting:"Connecting…",tgBad:"Invalid token",tgNoNet:"No connection to Telegram",
   tgOff:"Bot is off",tgToken:"Bot token",tgChat:"Chat ID (0 — reply to everyone)",tgKeep:"leave empty to keep the current one",
   tgHint:"Get a token from @BotFather in Telegram. Your chat ID is shown by @userinfobot.",tgOffBtn:"Turn the bot off",
   tgOffQ:"Turn the Telegram bot off? Notifications and commands will stop.",tgBadToken:"The token looks like 123456789:AAE…",
   tgBadChat:"Chat ID must be a number",tgNeedToken:"Enter the bot token",tgSavedOff:"Bot turned off",
   apSsid:"Network “%s”",apNewPass:"New password",apBad:"Password must be 8–63 characters",
   apWarn:"After saving, the controller restarts its access point: devices connected to “%s” will disconnect. Reconnect with the new password.",
   apSaved:"Password changed. Reconnect to “%s” with the new password",apSet:"Password set",
   tzCustom:"Other: %s",tzPhone:"Your phone: %s.",tzApply:"Use it",wifiForget:"Forget network",wifiForgot:"Network forgotten",
   wifiForgetQ:"Forget “%s”? PlantStation will stay an access point only: no time sync, Telegram or updates until you set a network again.",
   reset:"Reset",resetQ:"Remove all watering times of all pumps? The change applies after “Save”.",fwNew:"Firmware v%s is available",
   fwInstalling:"Installing v%s, PlantStation will restart…",fwFailed:"Update to v%s failed",
   fwConfirm:"Install firmware v%s? The controller will restart.",
   today:"today",tomorrow:"tomorrow",none:"No schedule",trigger:"Start time",duration:"Duration",sec:"s",updated:"Duration updated",
   hint:"Tap a time twice to remove it",saved:"Schedule saved",saveErr:"Save failed",
   offline:"No connection",full:"Too many times for this day",
   watering:"watering",left:"s left",unsaved:"Unsaved changes will be lost",
   days:["M","T","W","T","F","S","S"],
   short:["Mon","Tue","Wed","Thu","Fri","Sat","Sun"],
   long:["Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"],
   months:["Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"]},
 ru:{next:"Следующий полив",weekdays:"Дни недели",save:"Сохранить",cancel:"Отмена",add:"Добавить",pump:"Помпа",pumpTitle:"Помпа",install:"Установить",wifiTitle:"Домашняя сеть Wi-Fi",wifiSsid:"Сеть",wifiPass:"Пароль",
   wifiHint:"Сохраняется в памяти PlantStation. Если страница открыта через домашнюю сеть, после смены связь может пропасть — тогда подключитесь к сети «%ap» (%ip).",
   wifiOk:"Подключено к «%s» · %ip",wifiConnecting:"Подключаюсь к «%s»…",wifiNoSsid:"Сеть «%s» не найдена",
   wifiFail:"Не удалось подключиться к «%s» — проверьте пароль",wifiNone:"Сеть не задана",
   wifiScanning:"Ищу сети…",wifiScanFail:"Не удалось найти сети — введите имя вручную",wifiEmpty:"Сетей не найдено",
   wifiBadSsid:"Введите имя сети",wifiBadPass:"Пароль — от 8 до 63 символов (или пустой для открытой сети)",
   wifiSaved:"Сохранено, подключаюсь к «%s»",
   setTitle:"Настройки",setWifi:"Домашняя сеть",setTg:"Telegram-бот",setAp:"Точка доступа",setTz:"Часовой пояс",setRot:"Дисплей",
   setRotSub:"ориентация изображения",rotNormal:"Обычно",close:"Закрыть",setSaved:"Сохранено",
   tgOk:"На связи как @%s",tgOkNoName:"На связи",tgConnecting:"Подключается…",tgBad:"Неверный токен",tgNoNet:"Нет связи с Telegram",
   tgOff:"Бот выключен",tgToken:"Токен бота",tgChat:"ID чата (0 — отвечать всем)",tgKeep:"оставьте пустым, чтобы не менять",
   tgHint:"Токен выдаёт @BotFather в Telegram. Свой ID чата можно узнать у @userinfobot.",tgOffBtn:"Выключить бота",
   tgOffQ:"Выключить Telegram-бота? Уведомления и команды перестанут работать.",tgBadToken:"Токен выглядит так: 123456789:AAE…",
   tgBadChat:"ID чата — это число",tgNeedToken:"Введите токен бота",tgSavedOff:"Бот выключен",
   apSsid:"Сеть «%s»",apNewPass:"Новый пароль",apBad:"Пароль — от 8 до 63 символов",
   apWarn:"После сохранения контроллер перезапустит точку доступа: устройства, подключённые к «%s», отключатся. Подключитесь заново с новым паролем.",
   apSaved:"Пароль изменён. Подключитесь к «%s» с новым паролем",apSet:"Пароль задан",
   tzCustom:"Другой: %s",tzPhone:"На телефоне: %s.",tzApply:"Применить",wifiForget:"Забыть сеть",wifiForgot:"Сеть забыта",
   wifiForgetQ:"Забыть сеть «%s»? PlantStation останется только точкой доступа: без синхронизации времени, Telegram и обновлений, пока не зададите сеть снова.",
   reset:"Сброс",resetQ:"Удалить все времена полива у всех помп? Изменение применится после «Сохранить».",fwNew:"Доступна прошивка v%s",
   fwInstalling:"Устанавливаю v%s, контроллер перезагрузится…",fwFailed:"Не удалось установить v%s",
   fwConfirm:"Установить прошивку v%s? Контроллер перезагрузится.",
   today:"сегодня",tomorrow:"завтра",none:"Нет расписания",trigger:"Время срабатывания",duration:"Длительность",sec:"с",updated:"Длительность обновлена",
   hint:"Нажмите на время дважды, чтобы удалить",saved:"Расписание сохранено",saveErr:"Ошибка сохранения",
   offline:"Нет связи",full:"Слишком много времён в этот день",
   watering:"поливает",left:"с осталось",unsaved:"Несохранённые изменения пропадут",
   days:["П","В","С","Ч","П","С","В"],
   short:["Пн","Вт","Ср","Чт","Пт","Сб","Вс"],
   long:["Понедельник","Вторник","Среда","Четверг","Пятница","Суббота","Воскресенье"],
   months:["янв","фев","мар","апр","мая","июн","июл","авг","сен","окт","ноя","дек"]}
};
var PUMPS=10, DAYS=7, ITEM=40;
var DUR_ALL=(function(){var a=[],i;for(i=1;i<=30;i++)a.push(i);for(i=35;i<=60;i+=5)a.push(i);
  for(i=70;i<=120;i+=10)a.push(i);for(i=150;i<=300;i+=30)a.push(i);return a})();

function $(id){return document.getElementById(id)}
function store(k,v){try{if(v===undefined)return localStorage.getItem(k);localStorage.setItem(k,v)}catch(e){return null}}
function pad(n){return (n<10?"0":"")+n}
function fmt(m){return pad(Math.floor(m/60))+":"+pad(m%60)}
function clone(o){return JSON.parse(JSON.stringify(o))}

var lang=store("ps_lang")||((navigator.language||"en").toLowerCase().indexOf("ru")===0?"ru":"en");
var theme=store("ps_theme")||(window.matchMedia&&matchMedia("(prefers-color-scheme: dark)").matches?"dark":"light");
var saved=null, cur=null, maxPerDay=12, durVals=DUR_ALL, defDur=10;
var sel=0, armed=null, state=null, base=null, baseAt=0, online=true, timeSent=false, pickDay=0, lastPick=null, lastDur=null;
// cur.pumps[p].days[d] = [[минуты, секунды], ...] по возрастанию времени

/* ---------- тема и язык ---------- */
var SUN='<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2" stroke-linecap="round"><circle cx="12" cy="12" r="4.5"/><path d="M12 2v2M12 20v2M4.9 4.9l1.4 1.4M17.7 17.7l1.4 1.4M2 12h2M20 12h2M4.9 19.1l1.4-1.4M17.7 6.3l1.4-1.4"/></svg>';
var MOON='<svg viewBox="0 0 24 24" fill="currentColor"><path d="M21 12.8A9 9 0 1 1 11.2 3a7 7 0 0 0 9.8 9.8z"/></svg>';
var GLOBE='<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="1.8" stroke-linecap="round"><circle cx="12" cy="12" r="9"/><path d="M3 12h18M12 3c2.5 2.6 3.8 5.6 3.8 9s-1.3 6.4-3.8 9M12 3C9.5 5.6 8.2 8.6 8.2 12s1.3 6.4 3.8 9"/></svg>';
var PLUS='<svg viewBox="0 0 16 16" fill="none" stroke="currentColor" stroke-width="2.4" stroke-linecap="round"><path d="M8 2.5v11M2.5 8h11"/></svg>';
var DROP='<svg viewBox="0 0 48 48" fill="none" stroke="currentColor" stroke-width="2" stroke-linecap="round" stroke-linejoin="round">'+
  '<path d="M19 6.5H6.5a1 1 0 0 0-1 1v6a1 1 0 0 0 1 1H19M29 6.5h12.5a1 1 0 0 1 1 1v6a1 1 0 0 1-1 1H29"/>'+
  '<path d="M19 4h10v12l-2.4 2.6h-5.2L19 16z"/>'+
  '<path d="M24 22.2c-1.7 2.1-3 3.8-3 5.2a3 3 0 0 0 6 0c0-1.4-1.3-3.1-3-5.2z" fill="currentColor" stroke="none"/>'+
  '<path d="M24.4 46c0-3.2-.3-5.4-1.2-7.4"/>'+
  '<path d="M23.2 38.6c-6.8.2-11.3-3.3-12.2-8.9 6.1-.2 10.7 3 12.2 8.9z"/><path d="M23.2 38.6l-7.4-5.6"/>'+
  '<path d="M24.6 40.6c7 0 11.8-3.9 12.4-10 -6.4 0-11 3.7-12.4 10z"/><path d="M24.6 40.6l7.6-6.2"/></svg>';

function applyTheme(){
  document.documentElement.setAttribute("data-theme",theme);
  $("themeBtn").innerHTML=theme==="dark"?SUN:MOON;
}
function applyLang(){
  document.documentElement.lang=lang;
  var els=document.querySelectorAll("[data-t]");
  for(var i=0;i<els.length;i++)els[i].textContent=T[lang][els[i].getAttribute("data-t")];
  $("langBtn").title=lang==="en"?"Русский":"English";
  render();renderState();tick();
  if($("wifiNets").querySelector(".msg"))$("wifiNets").innerHTML="";
}
var root=document.documentElement, themeTimer=0, langBusy=false;
$("themeBtn").onclick=function(){
  root.classList.add("theme-anim");  // переход цветов 0.5 с только на время переключения
  theme=theme==="dark"?"light":"dark";store("ps_theme",theme);applyTheme();
  clearTimeout(themeTimer);themeTimer=setTimeout(function(){root.classList.remove("theme-anim")},550);
};
$("langBtn").onclick=function(){
  if(langBusy)return;langBusy=true;
  var g=this.querySelector("svg");  // глобус делает полный оборот за то же время, что и смена языка
  if(g&&g.animate&&!(window.matchMedia&&matchMedia("(prefers-reduced-motion: reduce)").matches))
    g.animate([{transform:"rotate(0)"},{transform:"rotate(360deg)"}],{duration:500,easing:"ease-in-out"});
  root.classList.add("lang-out");  // 0.25 с текст гаснет …
  setTimeout(function(){
    lang=lang==="en"?"ru":"en";store("ps_lang",lang);applyLang();
    void root.offsetWidth;  // новые элементы сначала отрисуются прозрачными
    root.classList.remove("lang-out");  // … и 0.25 с проявляется на новом языке
    setTimeout(function(){langBusy=false},250);
  },250);
};

/* ---------- отрисовка расписания ---------- */
function isDirty(){return saved&&cur&&JSON.stringify(saved.pumps)!==JSON.stringify(cur.pumps)}
function today(){if(!base)return -1;var d=new Date(base).getUTCDay();return (d+6)%7}

function render(){
  var t=T[lang], i, d, html, pb=$("pumps").children;
  for(i=0;i<PUMPS;i++){
    var has=cur&&cur.pumps[i].days.some(function(x){return x.length});
    pb[i].classList.toggle("sel",i===sel);
    pb[i].classList.toggle("has",!!has);
    pb[i].classList.toggle("run",!!(state&&state.running===i+1));
    pb[i].setAttribute("aria-label",t.pump+" "+(i+1));
  }

  var anyHas=cur&&cur.pumps.some(function(p){return p.days.some(function(x){return x.length})});
  $("resetBtn").disabled=!anyHas;  // нечего сбрасывать — кнопка бледная
  var td=today();
  html="";
  for(d=0;d<DAYS;d++){
    var list=cur?cur.pumps[sel].days[d]:[];
    html+='<div class="drow"><div class="day'+(d===td?" today":"")+'" title="'+t.long[d]+'">'+t.days[d]+'</div><div class="times">';
    if(!list.length)html+='<span class="empty">—</span>';
    for(i=0;i<list.length;i++){
      var m=list[i][0], a=armed&&armed.d===d&&armed.m===m;
      html+='<button class="chip num'+(a?" armed":"")+'" data-d="'+d+'" data-m="'+m+'">'+
        '<span class="ct">'+fmt(m)+'</span><span class="cd">'+(a?"&#x2715;":list[i][1]+t.sec)+'</span></button>';
    }
    html+='</div><button class="add" data-add="'+d+'" aria-label="+ '+t.long[d]+'"'+(cur&&list.length>=maxPerDay?" disabled":"")+'>'+PLUS+'</button></div>';
  }
  var changed=!switching&&setHtml($("days"),html);  // пока старые времена исчезают — таблицу не трогаем
  if(changed&&animateChips){  // при смене помпы времена появляются «волной»
    var chips=$("days").querySelectorAll(".chip,.times .empty");
    for(i=0;i<chips.length;i++){chips[i].style.animationDelay=(i*25)+"ms";chips[i].classList.add("enter")}
  }
  animateChips=false;

  $("saveBtn").disabled=!isDirty();
  updateFades();
}

// Меняем DOM только если содержимое правда изменилось — периодические обновления не сбивают анимации
function setHtml(el,html){if(el._html===html)return false;el._html=html;el.innerHTML=html;return true}

// Плавно подстраивает высоту карточки расписания под новое содержимое
function renderAnimated(){
  var card=$("card"), from=card.offsetHeight;
  card.style.height="";
  render();
  var to=card.offsetHeight;
  if(from===to)return;
  card.style.height=from+"px";
  void card.offsetHeight;
  card.style.height=to+"px";
  clearTimeout(card._t);card._t=setTimeout(function(){card.style.height=""},320);
}
var animateChips=false, switching=false;

// Эффект касания на телефоне (на компьютере работает наведение)
var touchUI=window.matchMedia&&matchMedia("(hover: none)").matches;
var calmUI=window.matchMedia&&matchMedia("(prefers-reduced-motion: reduce)").matches;
function tapFx(el){
  if(!el||!touchUI||calmUI)return;
  el.classList.remove("tap");void el.offsetWidth;el.classList.add("tap");  // перезапуск при повторном касании
  clearTimeout(el._tap);el._tap=setTimeout(function(){el.classList.remove("tap")},600);
}

// Смена помпы: подсветка — сразу, старые времена плавно исчезают, затем появляются новые
function selectPump(np){
  sel=np;armed=null;
  var pb=$("pumps").children, i;
  for(i=0;i<pb.length;i++)pb[i].classList.toggle("sel",i===sel);
  scrollPumpIntoView(sel);
  if(switching)return;  // уже идёт исчезновение — по его окончании покажем последнюю выбранную помпу
  var old=$("days").querySelectorAll(".chip,.times .empty");
  for(i=0;i<old.length;i++){
    old[i].classList.remove("enter");
    old[i].style.animationDelay=(i*20)+"ms";
    old[i].classList.add("leave");
  }
  switching=true;
  setTimeout(function(){
    switching=false;animateChips=true;
    $("days")._html=null;  // старые элементы погашены — перерисовать обязательно, даже если разметка совпадает
    renderAnimated();
  },220+old.length*20);
}

/* ряды шире экрана листаются вбок; затухание у края, за которым есть ещё содержимое */
function updateFade(el){
  el.classList.toggle("fl",el.scrollLeft>2);
  el.classList.toggle("fr",el.scrollLeft+el.clientWidth<el.scrollWidth-2);
}
function updateFades(){updateFade($("pumps"))}
$("pumps").addEventListener("scroll",function(){updateFade($("pumps"))},{passive:true});
window.addEventListener("resize",updateFades);

var RESET_ICON='<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2" stroke-linecap="round" stroke-linejoin="round"><path d="M3 12a9 9 0 1 0 3-6.7L3 8"/><path d="M3 3v5h5"/><path d="M9.5 9.5l5 5M14.5 9.5l-5 5"/></svg>';
(function(){  // кнопки помп создаются один раз
  var h="";
  for(var i=0;i<PUMPS;i++)h+='<button class="pump" data-p="'+i+'"><span class="dot">'+DROP+'</span><span class="n">'+(i+1)+'</span></button>';
  h+='<button class="pump reset" id="resetBtn"><span class="dot">'+RESET_ICON+'</span><span class="n" data-t="reset"></span></button>';
  $("pumps").innerHTML=h;
})();
function scrollPumpIntoView(i){
  var row=$("pumps"), b=row.children[i], l=b.offsetLeft-row.offsetLeft;
  var target=l-(row.clientWidth-b.offsetWidth)/2;
  row.scrollTo({left:Math.max(0,target),behavior:"smooth"});
}

document.addEventListener("click",function(e){
  var b=e.target.closest("button");
  if(!b){if(armed){armed=null;render()}return}
  if(b.hasAttribute("data-p")){
    var np=+b.getAttribute("data-p");
    tapFx(b.querySelector(".dot"));
    if(np!==sel)selectPump(np);
    return;
  }
  if(b.hasAttribute("data-m")){
    var d=+b.getAttribute("data-d"), m=+b.getAttribute("data-m");
    if(armed&&armed.d===d&&armed.m===m){
      cur.pumps[sel].days[d]=cur.pumps[sel].days[d].filter(function(x){return x[0]!==m});armed=null;
    }else armed={d:d,m:m};
    render();
    tapFx($("days").querySelector('.chip[data-d="'+d+'"][data-m="'+m+'"]'));  // после перерисовки — новый элемент
    return;
  }
  if(armed&&!b.closest(".sheet")){armed=null;render()}
  if(b.hasAttribute("data-add")){
    var dd=+b.getAttribute("data-add");
    tapFx($("days").querySelector('[data-add="'+dd+'"]'));
    openPicker(dd);
  }
});

/* ---------- барабан: часы, минуты, длительность ---------- */
function range(n){var a=[];for(var i=0;i<n;i++)a.push(i);return a}
var W={H:{el:$("wheelH"),vals:range(24),label:pad},M:{el:$("wheelM"),vals:range(60),label:pad},
       S:{el:$("wheelS"),vals:durVals,label:String}};
function fillWheel(w){w.el.innerHTML=w.vals.map(function(v){return "<div>"+w.label(v)+"</div>"}).join("")}
function wheelIdx(w){return Math.max(0,Math.min(w.vals.length-1,Math.round(w.el.scrollTop/ITEM)))}
function wheelGet(w){return w.vals[wheelIdx(w)]}
function wheelSet(w,v){  // ближайшее значение из списка
  var best=0;for(var i=0;i<w.vals.length;i++)if(Math.abs(w.vals[i]-v)<Math.abs(w.vals[best]-v))best=i;
  w.el.scrollTop=best*ITEM;markWheel(w);
}
function markWheel(w){var v=wheelIdx(w),c=w.el.children;for(var i=0;i<c.length;i++)c[i].className=i===v?"on":""}
Object.keys(W).forEach(function(k){
  var w=W[k],raf=0;fillWheel(w);
  w.el.addEventListener("scroll",function(){if(!raf)raf=requestAnimationFrame(function(){raf=0;markWheel(w)})});
  w.el.addEventListener("click",function(e){var i=[].indexOf.call(w.el.children,e.target);if(i>=0)w.el.scrollTo({top:i*ITEM,behavior:"smooth"})});
});
function openPicker(d){
  pickDay=d;
  $("pickTitle").textContent=T[lang].long[d];
  var m=lastPick;
  if(m===null){m=base?new Date(base).getUTCHours()*60:9*60}
  openModal($("modal"));
  requestAnimationFrame(function(){
    wheelSet(W.H,Math.floor(m/60));wheelSet(W.M,m%60);wheelSet(W.S,lastDur===null?defDur:lastDur);
  });
}
// Закрыть окно с анимацией: класс closing проигрывает исчезновение, потом окно прячется
function closeModal(m){
  if(!m.classList.contains("open")||m.classList.contains("closing"))return;
  if(calmUI){m.classList.remove("open");return}
  m.classList.add("closing");
  m._t=setTimeout(function(){m.classList.remove("open","closing")},250);
}
function openModal(m){clearTimeout(m._t);m.classList.remove("closing");m.classList.add("open")}  // повторное открытие во время закрытия
function closePicker(){closeModal($("modal"))}
$("pickCancel").onclick=closePicker;
$("modal").addEventListener("click",function(e){if(e.target===this)closePicker()});
$("pickOk").onclick=function(){
  var m=wheelGet(W.H)*60+wheelGet(W.M), dur=wheelGet(W.S), l=cur.pumps[sel].days[pickDay];
  var ex=l.filter(function(x){return x[0]===m})[0];
  if(ex){ex[1]=dur;toast(T[lang].updated)}  // такое время уже есть — меняем ему длительность
  else{
    if(l.length>=maxPerDay){toast(T[lang].full,true);return}
    l.push([m,dur]);l.sort(function(a,b){return a[0]-b[0]});
  }
  lastPick=m;lastDur=dur;
  closePicker();render();
};
document.addEventListener("keydown",function(e){
  if(e.key!=="Escape")return;
  var top=["tgModal","apModal","wifiModal","setModal","modal"].filter(function(id){return $(id).classList.contains("open")})[0];
  if(top)closeModal($(top));
});

/* ---------- связь с контроллером ---------- */
function toast(msg,err){
  var el=$("toast");el.textContent=msg;el.className="toast show"+(err?" err":"");
  clearTimeout(el._t);el._t=setTimeout(function(){el.className="toast"+(err?" err":"")},2200);
}
function setOnline(v){online=v;renderState()}

function loadSchedule(data){
  saved=data;maxPerDay=data.maxPerDay||12;defDur=data.defDuration||10;
  var md=data.maxDuration||300, nv=DUR_ALL.filter(function(v){return v<=md});
  if(nv.length!==W.S.vals.length){W.S.vals=durVals=nv;fillWheel(W.S)}
  cur=clone(data);armed=null;render();
}

function fetchSchedule(){
  return fetch("/api/schedule",{cache:"no-store"}).then(function(r){if(!r.ok)throw 0;return r.json()})
    .then(function(d){loadSchedule(d);setOnline(true)}).catch(function(){setOnline(false)});
}

function fetchState(){
  return fetch("/api/state",{cache:"no-store"}).then(function(r){if(!r.ok)throw 0;return r.json()})
    .then(function(s){
      state=s;setOnline(true);
      if(s.timeValid&&s.local){
        var p=s.local.split(/[-T:]/).map(Number);
        base=Date.UTC(p[0],p[1]-1,p[2],p[3],p[4],p[5]);baseAt=Date.now();
      }else{
        base=null;
        if(!timeSent){  // часы контроллера не выставлены — отдаём ему время телефона
          timeSent=true;
          fetch("/api/time",{method:"POST",body:String(Math.floor(Date.now()/1000))}).then(fetchState);
        }
      }
      render();renderState();tick();
    }).catch(function(){setOnline(false)});
}

/* ---------- прошивка: баннер о новой версии ---------- */
function renderFw(){
  var t=T[lang], fw=state&&state.fw, bar=$("fwBar");
  $("fwVer").textContent=fw?"PlantStation v"+fw.v:"";
  if(!fw||(!fw["new"]&&fw.st!=="installing")){bar.hidden=true;return}
  var v=fw["new"]||"";
  bar.hidden=false;
  bar.classList.toggle("err",fw.st==="failed");
  $("fwText").textContent=(fw.st==="installing"?t.fwInstalling:fw.st==="failed"?t.fwFailed:t.fwNew).replace("%s",v);
  $("fwBtn").hidden=fw.st==="installing";
}
$("fwBtn").onclick=function(){
  var fw=state&&state.fw;if(!fw||!fw["new"])return;
  tapFx(this);
  // confirm() замораживает страницу — на телефоне сначала даём проиграть анимации касания
  setTimeout(function(){
    if(!confirm(T[lang].fwConfirm.replace("%s",fw["new"])))return;
    fetch("/api/fw/install",{method:"POST"}).then(function(r){
      if(r.ok){fw.st="installing";renderFw()}else toast(T[lang].saveErr,true);
    }).catch(function(){toast(T[lang].offline,true)});
  },touchUI&&!calmUI?550:0);
};

/* ---------- Wi-Fi: домашняя сеть (как в fw_update.html). Состояние приходит в /api/state, пароль плата не отдаёт ---------- */
var WIFI_ICON='<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2" stroke-linecap="round" stroke-linejoin="round"><path d="M5 12.55a11 11 0 0 1 14.08 0M1.42 9a16 16 0 0 1 21.16 0M8.53 16.11a6 6 0 0 1 6.95 0M12 20h.01"/></svg>';
var WIFI_TEXT={ok:"wifiOk",connecting:"wifiConnecting",nossid:"wifiNoSsid",fail:"wifiFail",none:"wifiNone"};
var wifiScanning=false;
function renderWifi(){
  var w=state&&state.wifi;if(!w)return;
  var st=$("wifiSt"), txt=T[lang][WIFI_TEXT[w.st]||"wifiConnecting"].replace("%s",w.ssid||"").replace("%ip",state.sta||"");
  st.textContent=txt;
  st.className="wst"+(w.st==="ok"?" ok":w.st==="nossid"||w.st==="fail"?" bad":"");
  $("wifiForget").hidden=!w.ssid;
  var rs=$("rowWifiSt");rs.textContent=w.st==="ok"?txt.replace(/ · .*$/,""):txt;rs.className=st.className.replace("wst","").trim();
  renderGear();
  var ap=state.ap||{};
  $("wifiHint").textContent=T[lang].wifiHint.replace("%ap",ap.ssid||"PlantStation").replace("%ip",ap.ip||"192.168.4.1");
}
function closeWifi(){closeModal($("wifiModal"))}
$("resetBtn").onclick=function(){
  if(!cur||switching)return;
  tapFx(this.querySelector(".dot"));
  if(!confirm(T[lang].resetQ))return;
  armed=null;
  var old=$("days").querySelectorAll(".chip"), i;
  for(i=0;i<old.length;i++){old[i].classList.remove("enter");old[i].style.animationDelay=(i*20)+"ms";old[i].classList.add("leave")}
  switching=true;  // пока времена гаснут, таблицу не перерисовываем
  setTimeout(function(){
    switching=false;
    cur.pumps.forEach(function(p){p.days=[[],[],[],[],[],[],[]]});  // все помпы
    animateChips=true;$("days")._html=null;renderAnimated();
  },220+old.length*20);
};
function openWifi(){
  $("wifiSsid").value=state&&state.wifi&&state.wifi.ssid||"";
  $("wifiPass").value="";$("wifiPass").type="password";
  renderWifi();
  openModal($("wifiModal"));
  wifiScan();
}

/* ---------- Окно «Настройки» (шестерёнка в шапке) ---------- */
var ICO={
  gear:'<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2" stroke-linecap="round" stroke-linejoin="round"><circle cx="12" cy="12" r="3"/><path d="M19.4 15a1.65 1.65 0 0 0 .33 1.82l.06.06a2 2 0 1 1-2.83 2.83l-.06-.06a1.65 1.65 0 0 0-1.82-.33 1.65 1.65 0 0 0-1 1.51V21a2 2 0 1 1-4 0v-.09A1.65 1.65 0 0 0 9 19.4a1.65 1.65 0 0 0-1.82.33l-.06.06a2 2 0 1 1-2.83-2.83l.06-.06A1.65 1.65 0 0 0 4.68 15a1.65 1.65 0 0 0-1.51-1H3a2 2 0 1 1 0-4h.09A1.65 1.65 0 0 0 4.6 9a1.65 1.65 0 0 0-.33-1.82l-.06-.06a2 2 0 1 1 2.83-2.83l.06.06A1.65 1.65 0 0 0 9 4.68a1.65 1.65 0 0 0 1-1.51V3a2 2 0 1 1 4 0v.09a1.65 1.65 0 0 0 1 1.51 1.65 1.65 0 0 0 1.82-.33l.06-.06a2 2 0 1 1 2.83 2.83l-.06.06A1.65 1.65 0 0 0 19.4 9a1.65 1.65 0 0 0 1.51 1H21a2 2 0 1 1 0 4h-.09a1.65 1.65 0 0 0-1.51 1z"/></svg>',
  wifi:WIFI_ICON,
  tg:'<svg viewBox="0 0 24 24"><path d="M21.5 4.5 2.8 11.7c-.8.3-.8 1.4 0 1.7l4.6 1.6 1.8 5.5c.2.7 1.1.9 1.6.4l2.6-2.5 4.7 3.5c.6.4 1.4.1 1.6-.6L23 5.8c.2-.9-.7-1.6-1.5-1.3zM9.5 14.6l8.6-7.4-6.9 8.8"/></svg>',
  ap:'<svg viewBox="0 0 24 24"><path d="M12 20v-6"/><circle cx="12" cy="12" r="2"/><path d="M16.24 7.76a6 6 0 0 1 0 8.49M7.76 16.24a6 6 0 0 1 0-8.49M19.07 4.93a10 10 0 0 1 0 14.14M4.93 19.07a10 10 0 0 1 0-14.14"/></svg>',
  tz:'<svg viewBox="0 0 24 24"><circle cx="12" cy="12" r="9"/><path d="M12 7v5l3 2"/></svg>',
  rot:'<svg viewBox="0 0 24 24"><rect x="5" y="3" width="14" height="18" rx="2"/><path d="M9 17h6"/></svg>'
};
$("setBtn").innerHTML=ICO.gear;
$("icoWifi").innerHTML=ICO.wifi;$("icoTg").innerHTML=ICO.tg;$("icoAp").innerHTML=ICO.ap;$("icoTz").innerHTML=ICO.tz;$("icoRot").innerHTML=ICO.rot;

// Часовые пояса: IANA (для подсказки по телефону), POSIX TZ (его понимает ESP32), подписи
var TZS=[
 ["Europe/Kaliningrad","EET-2","Калининград","Kaliningrad"],["Europe/Moscow","MSK-3","Москва","Moscow"],
 ["Europe/Minsk","<+03>-3","Минск","Minsk"],["Europe/Istanbul","<+03>-3","Стамбул","Istanbul"],
 ["Europe/Samara","<+04>-4","Самара","Samara"],["Asia/Tbilisi","<+04>-4","Тбилиси","Tbilisi"],
 ["Asia/Yerevan","<+04>-4","Ереван","Yerevan"],["Asia/Baku","<+04>-4","Баку","Baku"],["Asia/Dubai","<+04>-4","Дубай","Dubai"],
 ["Asia/Yekaterinburg","<+05>-5","Екатеринбург","Yekaterinburg"],["Asia/Tashkent","<+05>-5","Ташкент","Tashkent"],
 ["Asia/Almaty","<+05>-5","Алматы","Almaty"],["Asia/Omsk","<+06>-6","Омск","Omsk"],
 ["Asia/Novosibirsk","<+07>-7","Новосибирск","Novosibirsk"],["Asia/Krasnoyarsk","<+07>-7","Красноярск","Krasnoyarsk"],
 ["Asia/Irkutsk","<+08>-8","Иркутск","Irkutsk"],["Asia/Yakutsk","<+09>-9","Якутск","Yakutsk"],
 ["Asia/Vladivostok","<+10>-10","Владивосток","Vladivostok"],["Asia/Magadan","<+11>-11","Магадан","Magadan"],
 ["Asia/Kamchatka","<+12>-12","Камчатка","Kamchatka"],["Europe/Kyiv","EET-2EEST,M3.5.0/3,M10.5.0/4","Киев","Kyiv"],
 ["Europe/Berlin","CET-1CEST,M3.5.0,M10.5.0/3","Берлин, Париж","Berlin, Paris"],
 ["Europe/London","GMT0BST,M3.5.0/1,M10.5.0","Лондон","London"],
 ["America/New_York","EST5EDT,M3.2.0,M11.1.0","Нью-Йорк","New York"],["UTC","UTC0","UTC","UTC"]
];
function tzOffset(posix){var m=/^(?:<[^>]+>|[A-Z]+)([-+]?\d+)/.exec(posix);if(!m)return"";var h=-parseInt(m[1],10);return"UTC"+(h>=0?"+":"")+h}
function tzLabel(e){return e[lang==="ru"?2:3]+" ("+tzOffset(e[1])+")"}
var settings=null;
function renderGear(){
  var w=state&&state.wifi, tg=state&&state.tg, bad=(w&&w.st!=="ok")||(tg&&(tg.st===3||tg.st===4));
  $("setBtn").classList.toggle("off",!!bad);
}
function renderSettings(){
  var t=T[lang];if(!settings)return;
  var tg=state&&state.tg||settings.tg, ts=$("rowTgSt");
  ts.textContent=tgStatusText(tg,settings.tg.token);
  ts.className=!settings.tg.token?"":tg.st===2?"ok":tg.st===3||tg.st===4?"bad":"warn";
  $("rowApSt").textContent="«"+settings.ap.ssid+"»";
  // у нескольких городов одно смещение (Самара, Тбилиси, Ереван…): если совпадает с телефоном — показываем его город
  var phone="";try{phone=Intl.DateTimeFormat().resolvedOptions().timeZone}catch(e){}
  var pe=TZS.filter(function(e){return e[0]===phone})[0], hint=$("tzHint");
  var pick=pe&&pe[1]===settings.tz?TZS.indexOf(pe):-1;
  if(pick<0)TZS.some(function(e,i){if(e[1]===settings.tz){pick=i;return true}});
  var sel=$("tzSel"), h="";
  TZS.forEach(function(e,i){h+='<option value="'+i+'"'+(i===pick?" selected":"")+">"+tzLabel(e)+"</option>"});
  if(pick<0)h='<option value="custom" selected>'+t.tzCustom.replace("%s",settings.tz)+"</option>"+h;
  sel.innerHTML=h;
  $("rowTzSt").textContent=pick>=0?tzOffset(settings.tz):settings.tz;
  // подсказка: пояс телефона, если он из списка и отличается от текущего
  if(pe&&pe[1]!==settings.tz){hint.innerHTML="";hint.appendChild(document.createTextNode(t.tzPhone.replace("%s",tzLabel(pe))+" "));
    var b=document.createElement("button");b.type="button";b.textContent=t.tzApply;b.onclick=function(){saveSettings({tz:pe[1]})};hint.appendChild(b);hint.hidden=false}
  else hint.hidden=true;
  $("rot0").classList.toggle("on",settings.rot!==2);$("rot2").classList.toggle("on",settings.rot===2);
}
function tgStatusText(tg,hasToken){
  var t=T[lang];if(!hasToken||!tg||tg.st===0)return t.tgOff;
  return tg.st===2?(tg.bot?t.tgOk.replace("%s",tg.bot):t.tgOkNoName):tg.st===3?t.tgBad:tg.st===4?t.tgNoNet:t.tgConnecting;
}
function loadSettings(){
  return fetch("/api/settings",{cache:"no-store"}).then(function(r){return r.json()}).then(function(d){settings=d;renderSettings()}).catch(function(){});
}
function saveSettings(params,okMsg){
  return fetch("/api/settings",{method:"POST",headers:{"Content-Type":"application/x-www-form-urlencoded"},body:new URLSearchParams(params).toString()})
    .then(function(r){if(!r.ok)throw 0;return r.json()})
    .then(function(d){settings=d;renderSettings();toast(okMsg||T[lang].setSaved);return true})
    .catch(function(){toast(T[lang].saveErr,true);return false});
}
$("setBtn").onclick=function(){tapFx(this);renderSettings();openModal($("setModal"));loadSettings()};
$("setClose").onclick=function(){closeModal($("setModal"))};
$("setModal").addEventListener("click",function(e){if(e.target===this)closeModal(this)});
$("rowWifi").onclick=openWifi;
$("tzSel").onchange=function(){var v=this.value;if(v!=="custom")saveSettings({tz:TZS[+v][1]})};
$("rot0").onclick=function(){if(settings&&settings.rot!==0)saveSettings({rot:0})};
$("rot2").onclick=function(){if(settings&&settings.rot!==2)saveSettings({rot:2})};

// Telegram-бот
function renderTg(){
  if(!settings)return;
  var t=T[lang], tg=state&&state.tg||settings.tg, st=$("tgSt");
  st.textContent=tgStatusText(tg,settings.tg.token);
  st.className="wst"+(!settings.tg.token?"":tg.st===2?" ok":tg.st===3||tg.st===4?" bad":"");
  $("tgToken").placeholder=settings.tg.token?t.tgKeep:"123456789:AAE…";
  $("tgOff").hidden=!settings.tg.token;
}
$("rowTg").onclick=function(){
  $("tgToken").value="";$("tgToken").type="password";
  $("tgChat").value=settings?settings.tg.chat:"0";
  renderTg();openModal($("tgModal"));
};
$("tgEye").onclick=function(){var p=$("tgToken");p.type=p.type==="password"?"text":"password"};
$("tgCancel").onclick=function(){closeModal($("tgModal"))};
$("tgModal").addEventListener("click",function(e){if(e.target===this)closeModal(this)});
$("tgForm").addEventListener("submit",function(e){
  e.preventDefault();
  var t=T[lang], token=$("tgToken").value.trim(), chat=$("tgChat").value.trim()||"0";
  if(!token&&!(settings&&settings.tg.token)){toast(t.tgNeedToken,true);$("tgToken").focus();return}
  if(token&&!/^\d{5,}:[\w-]{20,}$/.test(token)){toast(t.tgBadToken,true);$("tgToken").focus();return}
  if(!/^-?\d+$/.test(chat)){toast(t.tgBadChat,true);$("tgChat").focus();return}
  saveSettings({tgToken:token,tgChat:chat}).then(function(ok){
    if(!ok)return;if(state)state.tg={st:1,bot:""};closeModal($("tgModal"));renderSettings();renderGear();
  });
});
$("tgOff").onclick=function(){
  if(!confirm(T[lang].tgOffQ))return;
  saveSettings({tgOff:"1"},T[lang].tgSavedOff).then(function(ok){if(ok){if(state)state.tg={st:0,bot:""};closeModal($("tgModal"));renderSettings();renderGear()}});
};

// Точка доступа
$("rowAp").onclick=function(){
  if(!settings)return;
  var t=T[lang];
  $("apSsid").textContent=t.apSsid.replace("%s",settings.ap.ssid);
  $("apWarn").textContent=t.apWarn.replace("%s",settings.ap.ssid);
  $("apPass").value="";$("apPass").type="password";
  openModal($("apModal"));
};
$("apEye").onclick=function(){var p=$("apPass");p.type=p.type==="password"?"text":"password"};
$("apCancel").onclick=function(){closeModal($("apModal"))};
$("apModal").addEventListener("click",function(e){if(e.target===this)closeModal(this)});
$("apForm").addEventListener("submit",function(e){
  e.preventDefault();
  var t=T[lang], pass=$("apPass").value;
  if(pass.length<8||pass.length>63){toast(t.apBad,true);$("apPass").focus();return}
  saveSettings({apPass:pass},t.apSaved.replace("%s",settings.ap.ssid)).then(function(ok){if(ok)closeModal($("apModal"))});
});
$("wifiCancel").onclick=closeWifi;
$("wifiModal").addEventListener("click",function(e){if(e.target===this)closeWifi()});
$("wifiEye").onclick=function(){var p=$("wifiPass");p.type=p.type==="password"?"text":"password"};
$("wifiScan").onclick=wifiScan;
// Поиск сетей идёт на плате в фоне: запускаем и спрашиваем результат раз в секунду (до 15 раз)
var retried=false;
function wifiScan(again){
  if(again!==true)retried=false;
  if(wifiScanning)return;
  wifiScanning=true;$("wifiScan").classList.add("spin");
  var list=$("wifiNets"), tries=0;
  function msg(k){list.innerHTML='<li class="msg">'+T[lang][k]+'</li>'}
  function done(){wifiScanning=false;$("wifiScan").classList.remove("spin")}
  function show(r){
    done();
    if((!r.nets||r.error)&&!retried){retried=true;wifiScan(true);return}  // одна повторная попытка
    if(!r.nets||r.error){msg("wifiScanFail");return}
    if(!r.nets.length){msg("wifiEmpty");return}
    list.innerHTML="";
    r.nets.forEach(function(n){
      var li=document.createElement("li"), b=document.createElement("b"), i=document.createElement("i");
      b.textContent=n.s;
      i.textContent=(n.l?"🔒 ":"")+(n.r>=-60?"▂▄▆":n.r>=-75?"▂▄":"▂");  // уровень сигнала
      li.appendChild(b);li.appendChild(i);li.classList.toggle("sel",n.s===$("wifiSsid").value);
      li.onclick=function(){
        $("wifiSsid").value=n.s;
        [].forEach.call(list.querySelectorAll("li"),function(x){x.classList.toggle("sel",x===li)});
        $("wifiPass").value="";$("wifiPass").focus();
      };
      list.appendChild(li);
    });
  }
  function poll(){
    fetch("/api/wifi/scan",{cache:"no-store"}).then(function(r){return r.json()}).then(function(r){
      if(r.scanning&&++tries<15)setTimeout(poll,1000);else show(r);
    }).catch(function(){done();msg("wifiScanFail")});
  }
  msg("wifiScanning");
  fetch("/api/wifi/scan?start=1",{cache:"no-store"}).then(function(r){return r.json()}).then(function(r){
    if(r.error)show(r);else setTimeout(poll,1000);
  })
    .catch(function(){done();msg("wifiScanFail")});
}
$("wifiForget").onclick=function(){
  var t=T[lang], w=state&&state.wifi;if(!w||!w.ssid)return;
  if(!confirm(t.wifiForgetQ.replace("%s",w.ssid)))return;
  fetch("/api/wifi",{method:"POST",headers:{"Content-Type":"application/x-www-form-urlencoded"},body:"forget=1"})
    .then(function(r){
      if(!r.ok){toast(t.saveErr,true);return}
      closeWifi();toast(t.wifiForgot);
      w.ssid="";w.st="none";state.sta="";renderWifi();
    }).catch(function(){toast(t.offline,true)});
};
$("wifiForm").addEventListener("submit",function(e){
  e.preventDefault();
  var t=T[lang], ssid=$("wifiSsid").value.trim(), pass=$("wifiPass").value;
  if(!ssid){toast(t.wifiBadSsid,true);$("wifiSsid").focus();return}
  if(pass&&(pass.length<8||pass.length>63)){toast(t.wifiBadPass,true);$("wifiPass").focus();return}
  fetch("/api/wifi",{method:"POST",headers:{"Content-Type":"application/x-www-form-urlencoded"},
    body:new URLSearchParams({ssid:ssid,pass:pass}).toString()})
    .then(function(r){
      if(!r.ok){toast(t.saveErr,true);return}
      closeWifi();toast(t.wifiSaved.replace("%s",ssid));
      if(state&&state.wifi){state.wifi.ssid=ssid;state.wifi.st="connecting";state.sta="";renderWifi()}
    }).catch(function(){toast(t.offline,true)});
});

/* ---------- батарея: значок с уровнем, молния при зарядке ---------- */
function renderBat(){
  var b=state&&state.bat, el=$("bat");
  if(!b||!b.on){el.hidden=true;return}
  var w=Math.max(1.5,17*b.p/100);  // ширина заливки внутри корпуса
  el.hidden=false;
  el.classList.toggle("low",b.p<=15&&!b.usb);
  el.title=(b.mv/1000).toFixed(2)+" V";
  el.innerHTML='<svg viewBox="0 0 24 12"><rect x=".75" y=".75" width="20.5" height="10.5" rx="2.5" fill="none" stroke="currentColor" stroke-width="1.5"/>'+
    '<rect x="22" y="4" width="1.6" height="4" rx=".8" fill="currentColor"/>'+
    '<rect class="lvl" x="2.5" y="2.5" width="'+w.toFixed(1)+'" height="7" rx="1.2"/>'+
    (b.chg?'<path class="bolt" d="M12.2 1.2 7.6 6.8h3l-1 4 4.6-5.6h-3z" stroke="var(--card)" stroke-width=".8"/>':'')+
    '</svg>'+b.p+'%';
}

function renderState(){
  renderFw();renderWifi();renderGear();renderBat();
  if($("setModal").classList.contains("open"))renderSettings();
  if($("tgModal").classList.contains("open"))renderTg();
  var t=T[lang], nt=$("nextTime"), np=$("nextPump"), box=$("next");
  box.classList.remove("running");
  if(!online){nt.textContent="--:--";np.textContent=t.offline;np.className="pumpline offline";return}
  np.className="pumpline";
  if(!state){return}
  if(state.running){
    box.classList.add("running");
    nt.textContent=t.pump+" "+state.running;
    np.textContent=t.watering+", "+state.left+" "+t.left;
    return;
  }
  if(!state.next){nt.textContent="--:--";np.textContent=t.none;return}
  var n=state.next, when=n.dayOffset===0?t.today:n.dayOffset===1?t.tomorrow:t.short[n.day];
  nt.innerHTML=fmt(n.minute)+(n.dur?" <small>"+n.dur+" "+t.sec+"</small>":"");
  np.textContent=t.pump+" "+n.pump+" · "+when;
}

function tick(){
  if(!base){$("clock").textContent="--:--";$("date").innerHTML="&nbsp;";return}
  var d=new Date(base+(Date.now()-baseAt)), t=T[lang];
  $("clock").textContent=pad(d.getUTCHours())+":"+pad(d.getUTCMinutes());
  $("date").textContent=t.short[(d.getUTCDay()+6)%7]+", "+d.getUTCDate()+" "+t.months[d.getUTCMonth()];
}

// 4 листика разлетаются веером вверх от кнопки за 1 с
var LEAF='<svg viewBox="0 0 24 24"><path fill="currentColor" d="M3 21C3 11 9 4 21 3c-1 12-8 18-18 18z"/><path d="M3 21L14 10" stroke="rgba(255,255,255,.55)" stroke-width="1.4" stroke-linecap="round"/></svg>';
function leafBurst(btn){
  if(!btn.animate||(window.matchMedia&&matchMedia("(prefers-reduced-motion: reduce)").matches))return;
  var r=btn.getBoundingClientRect(), cx=r.left+r.width/2, cy=r.top+r.height/2;
  var angles=[-160,-115,-65,-20];  // градусы: влево, вверх-влево, вверх-вправо, вправо
  angles.forEach(function(a,i){
    var el=document.createElement("span");
    el.className="burst-leaf"+(i%2?" l2":"");el.innerHTML=LEAF;
    el.style.left=cx+"px";el.style.top=cy+"px";
    document.body.appendChild(el);
    var rad=(a+(Math.random()*16-8))*Math.PI/180, dist=90+Math.random()*35;
    var dx=Math.cos(rad)*dist, dy=Math.sin(rad)*dist, rot=(i<2?-1:1)*(120+Math.random()*120);
    el.animate([
      {transform:"translate(0,0) rotate(0) scale(.3)",easing:"cubic-bezier(.2,.7,.4,1)"},
      {transform:"translate("+dx*.55+"px,"+dy*.55+"px) rotate("+rot*.5+"deg) scale(1)",offset:.35,easing:"ease-in-out"},
      {transform:"translate("+dx+"px,"+(dy+28)+"px) rotate("+rot+"deg) scale(.85)"}  // в конце листик чуть опускается
    ],{duration:1000,easing:"linear"});
    el.animate([{opacity:0},{opacity:1,offset:.2},{opacity:1,offset:.7},{opacity:0}],
      {duration:1000,easing:"linear"}).onfinish=function(){el.remove()};
  });
}

$("saveBtn").onclick=function(){
  if(!isDirty())return;
  var btn=this;leafBurst(btn);tapFx(btn);btn.disabled=true;
  var body=cur.pumps.map(function(p){
    return p.days.map(function(l){return l.map(function(x){return x[0]+":"+x[1]}).join(",")}).join("|");
  }).join("\n");
  fetch("/api/schedule",{method:"POST",headers:{"Content-Type":"text/plain"},body:body})
    .then(function(r){if(!r.ok)throw 0;return r.json()})
    .then(function(d){loadSchedule(d);toast(T[lang].saved);fetchState()})  // показываем то, что вернул контроллер из памяти
    .catch(function(){toast(T[lang].saveErr,true);render()});
};

window.addEventListener("beforeunload",function(e){if(isDirty()){e.preventDefault();e.returnValue=T[lang].unsaved}});

$("langBtn").innerHTML=GLOBE;
applyTheme();applyLang();
setTimeout(function(){var sp=$("splash");if(sp)sp.parentNode.removeChild(sp)},4550);  // заставка отыграла 4,5 с
fetchSchedule();fetchState();
setInterval(tick,1000);
setInterval(function(){
  if(document.hidden)return;
  fetchState();          // время, ближайший полив, работающая помпа
  if(!cur)fetchSchedule(); // расписание не загрузилось при старте — пробуем снова
},5000);
})();
</script>
</body>
</html>
)rawliteral";
